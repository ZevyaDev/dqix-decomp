#include <globaldefs.h>
#include "NitroSDK/Timing.h"

struct Struct_ov031_02204368 {
    unsigned char operation_0_;
    unsigned char unknown_1_[3];
    unsigned short transactionIdHigh_4_;
    unsigned short transactionIdLow_6_;
    unsigned char unknown_8_[8];
    unsigned char assignedIPAddress_10_[4];
    unsigned char unknown_14_[8];
    unsigned short macAddress_1c_[3];
    unsigned char unknown_22_[0xec - 0x22];
    unsigned char unknown_ec_[4];
    unsigned char unknown_f0_[1];
};
struct Struct_ov031_0224c980_15 {
    unsigned char unknown_0_[0x1c];
    unsigned int subnetMask_1c_;
    unsigned int dhcpServerIPAddress_20_;
    unsigned char unknown_24_[8];
    unsigned int gatewayIPAddress_2c_;
    unsigned char unknown_30_[4];
    unsigned int requestedIPAddress_34_;
    unsigned char unknown_38_[0x10];
    int (*pIsAccessPointConnectedFunction_48_)();
    unsigned int leaseTime_4c_;
    unsigned int localIPAddress_50_;
    unsigned char unknown_54_[0xc];
    unsigned int primaryDNSServerIPAddress_60_;
    unsigned int secondaryDNSServerIPAddress_64_;
};
extern Struct_ov031_0224c980_15 gIPStack_ov031_0224c980;
extern unsigned short gMACAddress_ov031_0224ce68[3];
extern "C" int GetReceivedLength_ov031_02203b1c();
extern "C" void YieldCurrentContext_ov031_02200264();
extern "C" int GetReceivedBytes_ov031_0220357c(unsigned int *);
extern "C" int CompareMACAddresses_ov031_02200824(unsigned short *, unsigned short *);
extern "C" void ConsumeReceivedBytes_ov031_02203670(int);
#define READ_NETWORK32_02204368(p) (((unsigned int)(unsigned short)(((p)[0] << 8) | (p)[1]) << 16) | (unsigned short)(((p)[2] << 8) | (p)[3]))
#define SWAP_NETWORK16_02204368(v) ((unsigned short)(((v) >> 8) | ((v) << 8)))

// USA: WaitForDHCPReply_ov031_02204368
extern "C" ARM int WaitForDHCPReply_ov031_02204368(int transactionId, int attemptCount) {
    int waitLimit = (attemptCount + 1) * 15;
    int waitStartTime = (int)(GetCurrentTimestamp() >> 16);
    int replyKind = 0;
    while (gIPStack_ov031_0224c980.pIsAccessPointConnectedFunction_48_() != 0 && replyKind == 0 && (int)(GetCurrentTimestamp() >> 16) - waitStartTime < waitLimit) {
        if (!GetReceivedLength_ov031_02203b1c()) {
            YieldCurrentContext_ov031_02200264();
            continue;
        }
        unsigned int receivedLength;
        unsigned char* messageBytes = (unsigned char*)GetReceivedBytes_ov031_0220357c(&receivedLength);
        Struct_ov031_02204368* messageHeader = (Struct_ov031_02204368*)messageBytes;
        if (receivedLength > 0xf0 && messageHeader->operation_0_ == 2 &&
            transactionId == ((unsigned int)SWAP_NETWORK16_02204368(messageHeader->transactionIdHigh_4_) << 16 |
                             SWAP_NETWORK16_02204368(messageHeader->transactionIdLow_6_)) &&
            !CompareMACAddresses_ov031_02200824(messageHeader->macAddress_1c_, gMACAddress_ov031_0224ce68)) {
            unsigned char* messageEnd;
            unsigned int assignedIPAddress = READ_NETWORK32_02204368(messageHeader->assignedIPAddress_10_);
            messageEnd = messageBytes + receivedLength;
            replyKind = 3;
            unsigned char* optionBytes = messageBytes + 0xec;
            if (*optionBytes++ == 0x63 && *optionBytes++ == 0x82 && *optionBytes++ == 0x53 && *optionBytes++ == 0x63) {
                int optionKind;
                while (optionBytes < messageEnd && (optionKind = *optionBytes++) != 0xff) {
                    if (optionKind == 0) continue;
                    switch (optionKind) {
                    case 1:
                        gIPStack_ov031_0224c980.subnetMask_1c_ = READ_NETWORK32_02204368(optionBytes + 1);
                        break;
                    case 3:
                        gIPStack_ov031_0224c980.gatewayIPAddress_2c_ = READ_NETWORK32_02204368(optionBytes + 1);
                        break;
                    case 6:
                        if (optionBytes[0] < 8) gIPStack_ov031_0224c980.secondaryDNSServerIPAddress_64_ = 0;
                        else gIPStack_ov031_0224c980.secondaryDNSServerIPAddress_64_ = READ_NETWORK32_02204368(optionBytes + 5);
                        gIPStack_ov031_0224c980.primaryDNSServerIPAddress_60_ = READ_NETWORK32_02204368(optionBytes + 1);
                        break;
                    case 51:
                        gIPStack_ov031_0224c980.leaseTime_4c_ = READ_NETWORK32_02204368(optionBytes + 1);
                        break;
                    case 53:
                        switch (optionBytes[1]) {
                        case 2:
                            replyKind = 1;
                            gIPStack_ov031_0224c980.requestedIPAddress_34_ = assignedIPAddress;
                            break;
                        case 5:
                            replyKind = 2;
                            gIPStack_ov031_0224c980.localIPAddress_50_ = assignedIPAddress;
                            break;
                        default:
                            break;
                        }
                        break;
                    case 54:
                        gIPStack_ov031_0224c980.dhcpServerIPAddress_20_ = READ_NETWORK32_02204368(optionBytes + 1);
                        break;
                    default:
                        break;
                    }
                    optionBytes += optionBytes[0] + 1;
                }
            }
        }
        ConsumeReceivedBytes_ov031_02203670(receivedLength);
    }
    return replyKind;
}
