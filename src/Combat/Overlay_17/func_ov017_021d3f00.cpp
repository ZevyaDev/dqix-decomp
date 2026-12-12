#include <globaldefs.h>
#include "Combat/ActorAction.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
struct LocalWireless_0202b2f0;
extern "C" int IsLocalWirelessPlayerDisconnected_0202c578(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" void* func_0202ae24(void);
extern "C" unsigned char GetOwnPartyLeaderObjectIndex_020100b0(GameState* gameState);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d3f00 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_0_ : 4;
    unsigned char unknown_2_4_ : 4;
    unsigned char unknown_3_;
    int unknown_4_;
};

struct Struct_ov017_021d3f00_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    struct Struct_ov017_021d3f00 unknown_4_;
    unsigned char unknown_c_[8];
};

// USA: func_ov017_021d3f00
extern "C" ARM void func_ov017_021d3f00(LadderAction_02037d10* arg0, unsigned char arg1, unsigned char arg2) {
    if (!arg0) return;
    GameState* var0 = GameState::GetInstance();
    void* var1 = func_0202ae18();
    if (IsLocalWirelessPlayerDisconnected_0202c578((struct LocalWireless_0202b2f0*)var1, 0)) return;
    void* var2 = func_0202ae24();

    struct Struct_ov017_021d3f00_2 var3;
    struct Struct_ov017_021d3f00* var4 = &var3.unknown_4_;
    var3.unknown_0_ = 0x3b;
    var4->unknown_0_ = arg0->phase_1_;
    var4->unknown_1_ = arg0->isEnteredAtTop_3_;
    var4->unknown_2_0_ = arg1;
    var4->unknown_2_4_ = arg2;
    var4->unknown_4_ = arg0->pausedAnimationTime_48_;
    var4->unknown_3_ = GetOwnPartyLeaderObjectIndex_020100b0(var0);
    QueueOutgoingPacket_0205e330(var2, &var3, 0);
}
