#if defined(jpn)
enum { Enum_ov017_021b88d0_348 = 0x150 };
#else
enum { Enum_ov017_021b88d0_348 = 0x15c };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov000_0215fab0;

struct Struct_ov017_021b88d0 {
    GameObject gameObject_0_;
    char unknown_13c_[Enum_ov017_021b88d0_348 - 0x13c];
    int battleStartZoneId_15c_;
    Vector3i battleStartPosition_160_;
    Vector3i battleStartRotation_16c_;
};

struct Struct_ov017_021b88d0_2 {
    unsigned char pendingJoinMemberIndices_0_[3];
    unsigned char pendingJoinCount_3_;
};

struct Struct_ov017_021b88d0_3 {
    unsigned char unknown_0_;
    unsigned char isFinished_1_;
    char unknown_2_[0x20 - 0x02];
    unsigned char unknown_20_;
    char unknown_21_[0x24 - 0x21];
    unsigned short battleId_24_;
    char unknown_26_[0x4c - 0x26];
    int unknown_4c_;
    char unknown_50_[0x6b0 - 0x50];
    struct Struct_ov000_0215fab0* pBattle_6b0_;
    unsigned short state_6b4_;
    char unknown_6b6_[0x6c0 - 0x6b6];
    struct Struct_ov017_021b88d0_2 pendingJoins_6c0_;
};

extern "C" void __clear(void* arg0, int arg1);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState* gameState, int index);
extern "C" int GetLeaderObjectIndex_020546a8(void* companion);
extern "C" void AddPendingBattleJoin_ov000_0215fab0(struct Struct_ov000_0215fab0* battle, unsigned char memberIndex);
extern "C" void TearDownBattle_ov017_021b6f9c(struct Struct_ov017_021b88d0_3* battleManager);

// USA: HandleBattleMemberJoin_ov017_021b88d0
extern "C" ARM void HandleBattleMemberJoin_ov017_021b88d0(struct Struct_ov017_021b88d0_3* battleManager, int protagonistObjectIndex, int battleId) {
    if (battleManager->battleId_24_ != battleId) {
        return;
    }

    GameState* gameState = GameState::GetInstance();
    if (protagonistObjectIndex == GetProtagonistObjectIndex_020100a8(gameState)) {
        if (battleManager->state_6b4_ == 1) {
            battleManager->unknown_4c_ = 1;
            battleManager->state_6b4_ = 2;
        }
        return;
    }

    unsigned short state = battleManager->state_6b4_;
    if (state != 3 && state != 5) {
        int joiningMemberIndices[4];
        __clear(joiningMemberIndices, sizeof(joiningMemberIndices));
        joiningMemberIndices[0] = protagonistObjectIndex;
        int joiningMemberCount = 1;
        for (int i = 0; i < 4; i++) {
            GameObject* companion = GetCompanionByIndex_0200ff58(gameState, i);
            if (companion != 0 && protagonistObjectIndex == GetLeaderObjectIndex_020546a8(companion)) {
                joiningMemberIndices[joiningMemberCount++] = i;
            }
        }

        for (int i = 0; i < joiningMemberCount; i++) {
            if (battleManager->pBattle_6b0_ != 0) {
                AddPendingBattleJoin_ov000_0215fab0(battleManager->pBattle_6b0_, joiningMemberIndices[i]);
            } else {
                battleManager->pendingJoins_6c0_.pendingJoinMemberIndices_0_[battleManager->pendingJoins_6c0_.pendingJoinCount_3_++] = joiningMemberIndices[i];
            }
            struct Struct_ov017_021b88d0* partyMemberBase =
                (struct Struct_ov017_021b88d0*)GetPartyMemberBaseByIndex_0200ff1c(gameState, joiningMemberIndices[i]);
            if (partyMemberBase != 0) {
                partyMemberBase->battleStartPosition_160_ = partyMemberBase->gameObject_0_.obj3D_.position_;
                partyMemberBase->battleStartRotation_16c_ = partyMemberBase->gameObject_0_.obj3D_.rotation_;
                partyMemberBase->battleStartZoneId_15c_ = partyMemberBase->gameObject_0_.obj3D_.GetField06();
            }
        }
    } else if (battleManager->unknown_20_ == 0) {
        TearDownBattle_ov017_021b6f9c(battleManager);
        battleManager->isFinished_1_ = 1;
    }
}
