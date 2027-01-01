#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021ceae4 {
    unsigned char isRequestedOrGranted_0_;
    unsigned char lockId_1_;
    unsigned char unknown_2_;
    unsigned char ownerObjectIndex_3_;
};

struct Struct_ov017_021ceae4_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021ceae4 body_4_;
    unsigned char unknown_8_[12];
};

// USA: SendWirelessLockRequestReleaseOrReply_ov017_021ceae4
extern "C" ARM void SendWirelessLockRequestReleaseOrReply_ov017_021ceae4(unsigned char isRequestedOrGranted, unsigned char lockId, unsigned char ownerObjectIndex) {
    Struct_ov017_021ceae4_2 packet;
    void* packetQueue = func_0202ae24();
    Struct_ov017_021ceae4* body = &packet.body_4_;
    packet.kind_0_ = 0x33;
    body->isRequestedOrGranted_0_ = isRequestedOrGranted;
    body->lockId_1_ = lockId;
    body->ownerObjectIndex_3_ = ownerObjectIndex;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
