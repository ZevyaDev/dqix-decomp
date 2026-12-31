#include <globaldefs.h>
#include "Combat/CombatantRecovery.h"
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct LocalWireless_0202c1a4;
struct Struct_02033b58;

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" int ClearStatusFlags_02048418(unsigned char* gameObject, unsigned short statusFlags);
extern "C" void SetMotionKeepingAnimation_02033b58(struct Struct_02033b58* object, unsigned char motion);
extern "C" void SendPartyMemberStatusValues_ov017_021c9d2c(int memberIndex, unsigned short currHP, unsigned short maxHP, unsigned short currMP, int maxMP, unsigned int statusFlags, unsigned char keptTension, int updateDeathState, int recalculateStats);
extern "C" void RebuildFieldPartyOrder_ov017_02191108(void* gameResources, int resumeFollowing, int updatePlayerControl, int clearFollowTrails, int recomputeCameraOffset);

static inline unsigned short inline_ov017_021bd5d0_4(const BaseCombatStats* arg0) {
    return arg0->primaryStats.maxMP;
}
static inline unsigned short inline_ov017_021bd5d0_5(const BaseCombatStats* arg0) {
    return arg0->primaryStats.maxHP;
}

// USA: ReviveHostProtagonistIfDead_ov017_021bd5d0
extern "C" ARM void ReviveHostProtagonistIfDead_ov017_021bd5d0(void) {
    GameState* gameState = GameState::GetInstance();
    void* wireless = func_0202ae18();
    GameObject* hostProtagonist = gameState->GetGameObjectByIndex(0);
    void* gameResources = GetGameResources();
    struct Struct_020200c0* status = hostProtagonist->unknown_ac_.unknown_84_;

    if (status->inline_ov017_021bd5d0() & 1) {
        if (IsLocalWirelessOn_0202b7d8((int*)wireless) && GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)wireless) == 0) {
            RevivePartyMemberFromCoffin_02053fe4(hostProtagonist, 1, 0);
            ClearStatusFlags_02048418((unsigned char*)hostProtagonist, 1);

            status = hostProtagonist->unknown_ac_.unknown_84_;
            struct BaseCombatStats* baseStats = hostProtagonist->baseStats_;
            unsigned char keptTension = status->inline_ov017_021bd5d0_3();
            unsigned int statusFlags = status->inline_ov017_021bd5d0();
            unsigned short maxMP = inline_ov017_021bd5d0_4(baseStats);
            unsigned short maxHP = inline_ov017_021bd5d0_5(baseStats);
            unsigned short currMP = status->inline_ov017_021bd5d0_2();
            SendPartyMemberStatusValues_ov017_021c9d2c(hostProtagonist->obj3D_.unknown_4_, 1, maxHP, currMP, maxMP, statusFlags, keptTension, 1, 0);

            SetMotionKeepingAnimation_02033b58((struct Struct_02033b58*)hostProtagonist, 0);
            hostProtagonist->unknown_ac_.unknown_b2_ = 0;
        } else if (IsLocalWirelessOn_0202b7d8((int*)wireless) == 0) {
            RevivePartyMemberFromCoffin_02053fe4(hostProtagonist, 1, 0);
            ClearStatusFlags_02048418((unsigned char*)hostProtagonist, 1);
            SetMotionKeepingAnimation_02033b58((struct Struct_02033b58*)hostProtagonist, 0);
            hostProtagonist->unknown_ac_.unknown_b2_ = 0;
        }
        RebuildFieldPartyOrder_ov017_02191108(gameResources, 1, 1, 1, 0);
    }
}
