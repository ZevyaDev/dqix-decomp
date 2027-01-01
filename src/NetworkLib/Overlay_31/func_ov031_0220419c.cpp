#include <globaldefs.h>

extern "C" unsigned char* WriteDHCPMessageStart_ov031_02203fdc(void* message, int messageType, int* outTransactionId);
extern "C" ARM void* PadMessageToLength_ov031_02204168(int fillValue, unsigned int minimumLength, void* messageEnd, unsigned int messageLength);
extern "C" int SendConnectionData_ov031_02203a84(int bytes, int length);

extern unsigned char data_ov031_0224ced6[];

struct Struct_ov031_0224c980_13 {
    unsigned char unknown_0_[0x34];
    unsigned int requestedIPAddress_34_;
};
extern Struct_ov031_0224c980_13 gIPStack_ov031_0224c980;

// USA: SendDHCPOfferRequest_ov031_0220419c
extern "C" ARM int SendDHCPOfferRequest_ov031_0220419c(void) {
    int transactionId;
    unsigned char* message = data_ov031_0224ced6;
    unsigned char* optionBytes = WriteDHCPMessageStart_ov031_02203fdc(message, 1, &transactionId);
    if (gIPStack_ov031_0224c980.requestedIPAddress_34_ != 0) {
        optionBytes[0] = 0x32;
        optionBytes[1] = 4;
        optionBytes[2] = (unsigned char)((unsigned short)(gIPStack_ov031_0224c980.requestedIPAddress_34_ >> 16) >> 8);
        optionBytes[3] = (unsigned char)(gIPStack_ov031_0224c980.requestedIPAddress_34_ >> 16);
        optionBytes[4] = (unsigned char)((unsigned short)gIPStack_ov031_0224c980.requestedIPAddress_34_ >> 8);
        optionBytes[5] = (unsigned char)gIPStack_ov031_0224c980.requestedIPAddress_34_;
        optionBytes += 6;
    }
    optionBytes[0] = 0xff;
    unsigned char* messageEnd = (unsigned char*)PadMessageToLength_ov031_02204168(0, 0x12c, optionBytes + 1, (unsigned int)((optionBytes + 1) - message));
    SendConnectionData_ov031_02203a84((int)message, (int)(messageEnd - message));
    return transactionId;
}
