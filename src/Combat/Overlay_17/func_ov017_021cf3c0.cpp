#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cf3c0 {
    int x_0_;
    int y_4_;
    int z_8_;
};

struct Struct_ov017_021cf3c0_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    int positionX_4_;
    int positionY_8_;
    int positionZ_c_;
    short zoneId_10_;
    unsigned char unknown_12_0_ : 1;
    unsigned char unknown_12_1_ : 1;
    unsigned char unknown_12_2_ : 6;
    signed char callerIndex_13_;
};

// USA: QueueCallToArmsStatePacket_ov017_021cf3c0
extern "C" ARM void QueueCallToArmsStatePacket_ov017_021cf3c0(struct Struct_ov017_021cf3c0 position, short zoneId, unsigned char arg2, unsigned char arg3, signed char callerIndex) {
    void* packetQueue = func_0202ae24();
    struct Struct_ov017_021cf3c0_2 packet;
    packet.kind_0_ = 0x38;
    packet.positionX_4_ = position.x_0_;
    packet.positionY_8_ = position.y_4_;
    packet.positionZ_c_ = position.z_8_;
    packet.zoneId_10_ = zoneId;
    packet.unknown_12_0_ = arg2;
    packet.unknown_12_1_ = arg3;
    packet.callerIndex_13_ = callerIndex;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
