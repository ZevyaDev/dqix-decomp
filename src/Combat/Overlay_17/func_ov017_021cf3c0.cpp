#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cf3c0 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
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

// USA: func_ov017_021cf3c0
extern "C" ARM void func_ov017_021cf3c0(struct Struct_ov017_021cf3c0 arg0, short arg1, unsigned char arg2, unsigned char arg3, signed char arg4) {
    void* var0 = func_0202ae24();
    struct Struct_ov017_021cf3c0_2 var1;
    var1.kind_0_ = 0x38;
    var1.positionX_4_ = arg0.unknown_0_;
    var1.positionY_8_ = arg0.unknown_4_;
    var1.positionZ_c_ = arg0.unknown_8_;
    var1.zoneId_10_ = arg1;
    var1.unknown_12_0_ = arg2;
    var1.unknown_12_1_ = arg3;
    var1.callerIndex_13_ = arg4;
    QueueOutgoingPacket_0205e330(var0, &var1, 0);
}
