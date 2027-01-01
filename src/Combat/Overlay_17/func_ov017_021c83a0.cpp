#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c83a0 {
    unsigned char unknown_0_[5];
    unsigned char timeOfDayIndex_5_;
    unsigned char unknown_6_[2];
    unsigned short fieldMonsterId_8_;
};

struct Struct_ov017_021c83a0_2 {
    unsigned short fieldMonsterId_0_;
    unsigned char timeOfDayIndex_2_;
    unsigned char unknown_3_;
    unsigned int turnCount_4_;
};

struct Struct_ov017_021c83a0_3 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021c83a0_2 body_4_;
    unsigned char unknown_c_[8];
};

// USA: SendBattleTurnCountAndTimeOfDay_ov017_021c83a0
extern "C" ARM void SendBattleTurnCountAndTimeOfDay_ov017_021c83a0(void) {
#if defined(jpn)
 enum {Enum_ov017_021c83a0_1816=0x508};
#else
 enum {Enum_ov017_021c83a0_1816=0x718};
#endif
    GameResources* gameResources = GetGameResources();
    void* battleManager = *(void**)((char*)gameResources + 0x3000 + Enum_ov017_021c83a0_1816);
    Struct_ov017_021c83a0* battleSetup = (Struct_ov017_021c83a0*)func_ov017_021b8478(battleManager);
    void* battle = GetBattle_ov017_021b8470(battleManager);
    void* packetQueue = func_0202ae24();

    Struct_ov017_021c83a0_3 packet;
    packet.kind_0_ = 0x75;
    Struct_ov017_021c83a0_2* body = &packet.body_4_;
    body->fieldMonsterId_0_ = battleSetup->fieldMonsterId_8_;
    body->turnCount_4_ = *(unsigned int*)((char*)battle + 0x8000 + 0xe20);
    body->timeOfDayIndex_2_ = battleSetup->timeOfDayIndex_5_;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
