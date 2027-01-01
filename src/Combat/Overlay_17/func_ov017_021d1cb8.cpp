#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct LocalWireless_0202c1a4 {
    char unknown_0_[0x1038];
    signed char protagonistObjectIndexByConsole_1038_[16];
};

extern "C" int* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d1cb8 {
    unsigned char kind_0_;
    char unknown_1_[19];
};

// USA: SendStarflightBoarding_ov017_021d1cb8
extern "C" ARM void SendStarflightBoarding_ov017_021d1cb8(void) {
    if (!IsLocalWirelessOn_0202b7d8(func_0202ae18())) return;
    if (GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)func_0202ae18()) != 0) return;
    void* packetQueue = func_0202ae24();

    struct Struct_ov017_021d1cb8 packet;
    packet.kind_0_ = 0xb4;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
