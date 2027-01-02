#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_ov017_021b8468(void* battleManager);

struct Struct_ov000_021633b8 {
    unsigned short itemId_0_;
    unsigned short unknown_2_0_ : 15;
    unsigned short unknown_3_7_ : 1;
    unsigned char dropSlot_4_;
    signed char memberIndex_5_;
};
extern "C" void AddBattleDrop_ov000_021633b8(char* battleScene, Struct_ov000_021633b8* drop);
extern "C" void SetDropRecipientMask_ov000_02163404(void* battleScene, unsigned char dropRecipientMask);
extern "C" void SetBattleSceneFlags_ov000_02160fa8(void* battleScene, int flags);
typedef void (*Type_ov017_021cd424)(void*, int);

struct Struct_ov017_021cd424 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
};

struct Struct_ov017_021cd424_2 {
    unsigned char unknown_0_[4];
    unsigned short fieldMonsterId_4_;
    unsigned short itemId_6_;
    unsigned short monsterId_8_;
    signed char dropRecipientMask_a_;
    unsigned char dropSlot_b_;
    signed char memberIndex_c_;
};

// USA: HandleBattleDropPacket_ov017_021cd424
extern "C" ARM void HandleBattleDropPacket_ov017_021cd424(int senderIndex, Struct_ov017_021cd424_2* packet, int gameState, unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021cd424_1816=0x508};
#else
 enum {Enum_ov017_021cd424_1816=0x718};
#endif
    unsigned char* battleManager = *(unsigned char**)(gameResources + 0x3000 + Enum_ov017_021cd424_1816);
    Struct_ov017_021cd424* battleSetup = (Struct_ov017_021cd424*)func_ov017_021b8478(battleManager);
    if (battleSetup->fieldMonsterId_8_ != packet->fieldMonsterId_4_) return;
    unsigned char* battleScene = (unsigned char*)func_ov017_021b8468(battleManager);
    if (!battleScene) return;
    Struct_ov000_021633b8 drop;
    drop.itemId_0_ = packet->itemId_6_;
    drop.unknown_2_0_ = packet->monsterId_8_;
    drop.dropSlot_4_ = packet->dropSlot_b_;
    drop.memberIndex_5_ = packet->memberIndex_c_;
    AddBattleDrop_ov000_021633b8((char*)battleScene, &drop);
    if (packet->dropRecipientMask_a_ >= 0) {
        ((Type_ov017_021cd424)SetDropRecipientMask_ov000_02163404)(battleScene, packet->dropRecipientMask_a_);
    }
    SetBattleSceneFlags_ov000_02160fa8(battleScene, 0x8000);
}
