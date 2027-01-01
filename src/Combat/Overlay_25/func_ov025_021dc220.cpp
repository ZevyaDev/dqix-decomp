#if defined(jpn)
enum { Enum_ov025_021dc220_3704 = 0xdf4 };
#else
enum { Enum_ov025_021dc220_3704 = 0xe78 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
extern "C" int IsCurrentActionTargetSingledOut_ov000_021627fc(void* battleScene);
struct BattleAction_ov000_0215440c;
extern "C" void* GetActionTarget_ov000_021600f8(struct BattleAction_ov000_0215440c* action, int index);
extern "C" void StopCombatantSidestep_02049ae4(unsigned char* combatant);
extern "C" int IsCombatantFacingFixed_02048c10(unsigned char* combatant);
extern "C" void SetCombatantPendingFaceTargetIndex_0204a030(unsigned char*, int);
extern "C" void FaceGameObject_02033920(void* object, int targetObjectIndex, int isTurnAnimated);

extern char gBattleActionPlaybackState_ov025_021ef404[];
extern "C" unsigned char _ZZ21inline_ov025_021dcf14vE1s;

struct Struct_ov025_021dc220 {
    char unknown_0_[Enum_ov025_021dc220_3704];
    unsigned char isActorTargetViewActive_e78_;
    char unknown_e79_[0x33];
    int step_eac_;
};

struct Struct_ov025_021dc220_2 {
    char unknown_0_[0x20];
    unsigned short combatantIndex_20_;
    char unknown_22_[0xc];
    struct Struct_ov025_021dc220_2* pNext_30_;
};

struct Struct_ov025_021dc220_3 {
    char unknown_0_[0x10];
    struct Struct_ov025_021dc220_2* pFirstActor_10_;
};

// USA: PrepareActionActors_ov025_021dc220
extern "C" ARM void PrepareActionActors_ov025_021dc220(void* battleScene) {
    struct Struct_ov025_021dc220* sceneView = (struct Struct_ov025_021dc220*)battleScene;
    GameState* gameState = GameState::GetInstance();
    void* action = GetCurrentBattleAction_ov000_02160f20(battleScene);
    short targetIndex = -1;

    if (IsCurrentActionTargetSingledOut_ov000_021627fc(battleScene)) {
        *(int*)(gBattleActionPlaybackState_ov025_021ef404 + 4) = 1;
        sceneView->step_eac_ = 6;
        {
            void* target = GetActionTarget_ov000_021600f8((struct BattleAction_ov000_0215440c*)action, 0);
            if (target != NULL) {
                targetIndex = *(short*)((char*)target + 0xe);
            }
        }
    } else {
        sceneView->step_eac_ = 3;
    }

    if (action != NULL) {
        struct Struct_ov025_021dc220_3* actionView = (struct Struct_ov025_021dc220_3*)action;
        struct Struct_ov025_021dc220_2* actor = actionView->pFirstActor_10_;
        int isTurnedByDefault = 1;
        while (actor != NULL) {
            GameObject* actorCombatant = gameState->GetCombatantByIndex(actor->combatantIndex_20_);
            if (actorCombatant != NULL) {
                StopCombatantSidestep_02049ae4((unsigned char*)actorCombatant);
                if (targetIndex >= 0) {
                    int isTurnedToTarget = isTurnedByDefault;
                    if (IsCombatantFacingFixed_02048c10((unsigned char*)actorCombatant) || sceneView->isActorTargetViewActive_e78_ == 0) {
                        isTurnedToTarget = 0;
                    }
                    if (isTurnedToTarget) {
                        if (_ZZ21inline_ov025_021dcf14vE1s != 0) {
                            SetCombatantPendingFaceTargetIndex_0204a030((unsigned char*)actorCombatant, targetIndex);
                        } else {
                            FaceGameObject_02033920(actorCombatant, targetIndex, 1);
                        }
                    }
                }
            }
            actor = actor->pNext_30_;
        }
    }
}
