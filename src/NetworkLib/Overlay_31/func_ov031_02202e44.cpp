#include <globaldefs.h>
struct Struct_ov031_02202e44 {
    unsigned char headerLength_0_;
    unsigned char unknown_1_;
    unsigned short totalLength_2_;
    unsigned short unknown_4_;
    unsigned short unknown_6_;
    unsigned char unknown_8_;
    unsigned char protocol_9_;
    unsigned short unknown_a_;
    unsigned short sourceIPAddressHigh_c_;
    unsigned short sourceIPAddressLow_e_;
    unsigned short destinationIPAddressHigh_10_;
    unsigned short destinationIPAddressLow_12_;
};
struct Struct_ov031_0224c980_4 { char unknown_0_[0x40]; void (*pIPStackFreeFunction_40_)(void*); char unknown_44_[0xc]; unsigned int localIPAddress_50_; };
extern Struct_ov031_0224c980_4 gIPStack_ov031_0224c980;
extern "C" int IsAcceptedDestinationAddress_ov031_022007a4(unsigned int);
extern "C" unsigned int CalculateChecksum_ov031_02200684(void*, unsigned int);
extern "C" void UpdateMACAddressTable_ov031_02200e38(void*, unsigned int, int);
extern "C" Struct_ov031_02202e44* func_ov031_02202b78(Struct_ov031_02202e44*, int*);
extern "C" void ProcessUDPPacket_ov031_0220296c(Struct_ov031_02202e44*, void*, unsigned int);
extern "C" void ProcessEchoMessage_ov031_02201bb4(Struct_ov031_02202e44*, void*, unsigned int);
extern "C" void ProcessTCPSegment_ov031_0220284c(Struct_ov031_02202e44*, void*, unsigned int);
static inline unsigned short inline_ov031_02202e44(unsigned short arg0) { return (arg0 >> 8) | (arg0 << 8); }
#define SourceAddress02202e44(packet) (((unsigned short)((packet->sourceIPAddressHigh_c_ >> 8) | (packet->sourceIPAddressHigh_c_ << 8)) << 16) | (unsigned short)((packet->sourceIPAddressLow_e_ >> 8) | (packet->sourceIPAddressLow_e_ << 8)))
#define DestinationAddress02202e44(packet) (((unsigned short)((packet->destinationIPAddressHigh_10_ >> 8) | (packet->destinationIPAddressHigh_10_ << 8)) << 16) | (unsigned short)((packet->destinationIPAddressLow_12_ >> 8) | (packet->destinationIPAddressLow_12_ << 8)))

// USA: ProcessIPPacket_ov031_02202e44
extern "C" ARM void ProcessIPPacket_ov031_02202e44(Struct_ov031_02202e44* ipHeader, unsigned int receivedLength) {
    unsigned int sourceIPAddress = (inline_ov031_02202e44(ipHeader->sourceIPAddressHigh_c_) << 16) | inline_ov031_02202e44(ipHeader->sourceIPAddressLow_e_);
    unsigned int destinationIPAddress = (inline_ov031_02202e44(ipHeader->destinationIPAddressHigh_10_) << 16) | inline_ov031_02202e44(ipHeader->destinationIPAddressLow_12_);
    if (destinationIPAddress != sourceIPAddress) {
        if (!IsAcceptedDestinationAddress_ov031_022007a4(destinationIPAddress)) return;
        if (receivedLength < inline_ov031_02202e44(ipHeader->totalLength_2_)) return;
        if (CalculateChecksum_ov031_02200684(ipHeader, (ipHeader->headerLength_0_ & 15) << 2) != 0xffff) return;
        if (gIPStack_ov031_0224c980.localIPAddress_50_ == DestinationAddress02202e44(ipHeader))
            UpdateMACAddressTable_ov031_02200e38((char*)ipHeader - 8, SourceAddress02202e44(ipHeader), 1);
    }
    int isReassembled;
    ipHeader = func_ov031_02202b78(ipHeader, &isReassembled);
    if (!ipHeader) return;
    void* payload = (char*)ipHeader + ((ipHeader->headerLength_0_ & 15) << 2);
    unsigned int payloadLength = inline_ov031_02202e44(ipHeader->totalLength_2_) - ((ipHeader->headerLength_0_ & 15) << 2);
    if (ipHeader->protocol_9_ == 17) ProcessUDPPacket_ov031_0220296c(ipHeader, payload, payloadLength);
    else if (gIPStack_ov031_0224c980.localIPAddress_50_) {
        if (ipHeader->protocol_9_ == 1) ProcessEchoMessage_ov031_02201bb4(ipHeader, payload, payloadLength);
        else if (ipHeader->protocol_9_ == 6) ProcessTCPSegment_ov031_0220284c(ipHeader, payload, payloadLength);
    }
    if (isReassembled) gIPStack_ov031_0224c980.pIPStackFreeFunction_40_((char*)ipHeader - 14);
}
