#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cc68c {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned char memberCount_4_;
    unsigned char memberIndex_5_;
    unsigned char unknown_6_[14];
};

// USA: SendPartyMemberRemoval_ov017_021cc68c
extern "C" ARM void SendPartyMemberRemoval_ov017_021cc68c(int memberIndex) {
    Struct_ov017_021cc68c packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 9;
    packet.memberIndex_5_ = (unsigned char)memberIndex;
    packet.memberCount_4_ = 1;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
