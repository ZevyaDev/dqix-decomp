#include "Resource/ActionDataTables.h"
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
enum { Enum_ov025_021ebb90_336 = 0x144, Enum_ov025_021ebb90_28412 = 0x70ec, Enum_ov025_021ebb90_28414 = 0x70ee, Enum_ov025_021ebb90_28536 = 0x7168, Enum_ov025_021ebb90_28665 = 0x71e9, Enum_ov025_021ebb90_28668 = 0x71ec };
#else
enum { Enum_ov025_021ebb90_336 = 0x150, Enum_ov025_021ebb90_28412 = 0x6efc, Enum_ov025_021ebb90_28414 = 0x6efe, Enum_ov025_021ebb90_28536 = 0x6f78, Enum_ov025_021ebb90_28665 = 0x6ff9, Enum_ov025_021ebb90_28668 = 0x6ffc };
#endif

struct Struct_ov025_021ebb90_6 {
    int pAction_0_;
    unsigned char entryIndex_4_0_ : 6;
    unsigned char entryKind_4_6_ : 2;
    unsigned char shownListOrder_5_;
    unsigned char flags_6_;
    unsigned char unknown_7_;
    unsigned int elapsedTime_8_;
    unsigned int duration_c_;
    unsigned int effectTime_10_;
    unsigned int firstResultTime_14_;
    unsigned int resultInterval_18_;
    int unknown_1c_;
    short effectId_20_;
    short soundEffectIndex_22_;
    unsigned int soundEffectTime_24_;
    int effectPositionFlags_28_;
    unsigned short effectTransformFlags_2c_;
    short unknown_2e_;
    short unknown_30_;
    short unknown_32_;
    short unknown_34_;
    short unknown_36_;
    unsigned char scaleMode_38_;
    unsigned char offsetMode_39_;
    unsigned char shownResultCount_3a_;
    unsigned char unknown_3b_;
    unsigned short resultElapsedTime_3c_;
    unsigned short unknown_3e_;
};

struct Struct_ov025_021ee438;

struct Struct_ov025_021e9778_4 {
    struct Struct_ov025_021ebb90_6 resultDisplays_0_[12];
    unsigned char displayCount_300_;
    unsigned char isDeathAnimationAwaited_301_;
    unsigned short isCameraFocusedOnCombatant_302_;
    short minEffectHeight_304_;
    unsigned char hasReflectedTarget_306_;
    unsigned char unknown_307_;
    int pQueuedResult_308_;
    struct Struct_ov025_021ee438* pMessageQueue_30c_;
    unsigned char isResultDisplayFinished_310_;
    unsigned char isTargetMessageWaitSkipped_311_;
};

struct BattleAction_ov000_0215440c { short unknown_0_; char unknown_2_[7]; unsigned char targetCount_9_; };
struct ActionTarget_ov000_021600f8 {
    char unknown_0_[0xe];
    short unknown_e_[3];
    unsigned char redirectKinds_14_[3];
    unsigned char indexCount_17_;
    unsigned char unknown_18_[3];
};
struct BattleAction_ov000_0215440c_2;
struct ActionActor_ov000_02160094 {
    char unknown_0_[0x20];
    unsigned short combatantIndex_20_;
    char unknown_22_[4];
    unsigned char unknown_26_, unknown_27_, unknown_28_, unknown_29_, unknown_2a_, unknown_2b_;
};
struct Struct_ov025_021ebb90 { char unknown_0_[0x14]; unsigned int unknown_14_; };

struct Struct_ov009_0218aa28 { int unknown_0_; int unknown_4_; int unknown_8_; };
struct Struct_ov025_021ebb90_2 { int unknown_0_[9]; };

struct Struct_ov025_021ebb90_3 {
    unsigned char isFixedView_0_0_ : 1;
    unsigned char isViewRelative_0_1_ : 1;
    unsigned char isClipped_0_2_ : 1;
    unsigned char isLoopDisabled_0_3_ : 1;
    unsigned char isLifetimeOverridden_0_4_ : 1;
    unsigned char isKeptAlive_0_5_ : 1;
    unsigned char isWrappedWithShip_0_6_ : 1;
    unsigned char isWrappedWithStarflight_0_7_ : 1;
};

struct Struct_ov025_021ebb90_4 {
    unsigned char animName_0_;
    char unknown_1_[0xf];
    unsigned char animationFlags_10_;
    struct Struct_ov025_021ebb90_3 flags_11_;
    short startDelay_12_;
    short parentObjectIndex_14_;
    short parentBoneIndex_16_;
    short lifetime_18_;
    short soundEffectIndex_1a_;
    short soundEffectTime_1c_;
    short unknown_1e_;
    int velocity_20_[3];
    struct Struct_ov009_0218aa28 position_2c_;
    int rotation_38_[3];
    struct Struct_ov009_0218aa28 scale_44_;
};

struct Struct_ov025_021ebb90_5 { unsigned char resultIndex_0_; unsigned char listOrder_1_; };

struct Struct_02010604;
struct Struct_0203a588_2;

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" unsigned char GetRedirectStep_ov025_021dcc64(void* battleScene);
extern "C" void SetRedirectStep_ov025_021dcc58(void* battleScene, unsigned char redirectStep);
extern "C" int IsDeathAnimationPlaying_ov000_02162954(void* battleScene);
extern "C" int IsBattleMessageQueueIdle_ov025_021ed2f4(void* messageQueue);
extern "C" void ResetResultDisplay_ov025_021ebb24(struct Struct_ov025_021ebb90_6* resultDisplay);
extern "C" struct ActionTarget_ov000_021600f8* GetActionTarget_ov000_021600f8(struct BattleAction_ov000_0215440c* action, int index);
extern "C" struct ActionActor_ov000_02160094* GetActionActor_ov000_02160094(struct BattleAction_ov000_0215440c_2* action, int index);
extern "C" struct Struct_ov025_021ebb90* FindActionData_02079e2c(char* actionTables, int actionId);
extern "C" void AddCoveringCombatant_ov000_0216346c(char* battleScene, int combatantIndex);
extern "C" void AddReflectingCombatant_ov000_021634c8(char* battleScene, int combatantIndex);
extern "C" short GetLatestTargetCombatantIndex_ov000_0215ffa0(void* target);
extern "C" int DisplayActionResult_ov025_021d8c30(void* battleScene, void* action, int entryKind, int listOrder, int entryIndex, int resultIndex, int isReplay);
extern "C" void StopCombatantSidestep_02049ae4(unsigned char* combatant);
extern "C" int IsCombatantOnBattlefield_02049ee8(unsigned char* combatant);
extern "C" int SetMotion_02033b88(struct Struct_02010604* object, int motion);
extern "C" void* GetMessageWindow_020421a0(void);
extern "C" void CloseMessageWindow_02043124(void* window);
extern "C" struct Struct_0203a588_2* GetBattleNumberPopups_02039e70(void);
extern "C" void ClearShownBattleNumberPopups_0203a588(struct Struct_0203a588_2* popups);
extern "C" void ClearHitsBannerChainDisplayState_ov000_02182a44(void* hitsBanner);
struct GameResources;
void SetMainBrightness(GameResources*, int, int);
extern "C" int IsGroupAttackWeaponEquipped_02085078(unsigned char* memberData);
extern "C" int IsAllEnemiesAttackWeaponEquipped_020850a4(unsigned char* memberData);
extern "C" void* GetEffectManager_02057924(void);
struct Vector3i;
void Vector3fixMultiplyScalar(Vector3i const*, int, Vector3i*);
extern "C" int ComputeFixedPointCosine_020c32f8(int);
extern "C" int ComputeFixedPointSine_020c3260(int);
extern "C" float ConvertInt64ToFloat_0200c700(int);
extern "C" short GetDampedEnemySizeScale_ov000_0216352c(int combatantIndex, float threshold, float excessScale);
extern "C" int GetObjectSizeByKind_ov000_021635e4(int objectIndex, unsigned char sizeKind);
extern "C" int IsMortamorClaw_ov000_02163c0c(void* battleScene, int combatantIndex);
extern "C" void PlayEffect_02057fb4(void* effectManager, int effectId, void* params);
extern "C" void PlayExtraSoundEffect_0205ebfc(void* manager, int soundEffectIndex, int handle);
extern "C" int func_ov025_021ee438(struct Struct_ov025_021ee438* arg0, int arg1);
extern "C" void UpdateRedirectSequence_ov025_021dcf14(void* battleScene);
extern "C" void* GetBattleCamera_ov000_02160f14(void* battleScene);
extern "C" void AimBattleCameraAtCombatant_ov000_0216df00(void* camera, int combatantIndex, int isReframeForced, int partyTargetDrop, float partyDistanceScale);
extern "C" void SetObjectsVisibleBySelector_ov000_021626a0(void* battleScene, int selector, int isVisible);
extern "C" void CopyResultDisplay_ov025_021ecb90(struct Struct_ov025_021ebb90_6* destination, struct Struct_ov025_021ebb90_6* source);

extern int gSoundEffectManager_02108760;
extern "C" void __clear(void* arg0, unsigned int arg1);

static inline int inline_ov025_021ebb90(unsigned int arg0) { return arg0 <= 3; }

#define FX_MUL_021ebb90(a, b) ((int)((((long long)(a) * (long long)(b)) + 0x800) >> 12))

// USA: UpdateResultDisplays_ov025_021ebb90
static inline struct Struct_ov025_021ebb90_6* inline_ov025_021ebb90_2(struct Struct_ov025_021e9778_4* arg0, int arg1) { return (struct Struct_ov025_021ebb90_6*)arg0 + arg1; }

extern "C" ARM void UpdateResultDisplays_ov025_021ebb90(struct Struct_ov025_021e9778_4* resultDisplays) {
    struct Struct_ov025_021ebb90_4 effectParams;
    struct Struct_ov009_0218aa28 effectScale;
    struct Struct_ov009_0218aa28 effectOffset;
    struct Struct_ov009_0218aa28 targetPosition;
    struct Struct_ov009_0218aa28 actorPosition;
    struct Struct_ov009_0218aa28 directionToActor;
    struct Struct_ov009_0218aa28 targetRotation;
    struct Struct_ov025_021ebb90_2 rotationMatrix;
    int resultCountBuffer[6];
    struct Struct_ov025_021ebb90_5 resultEntries[32];

    unsigned char* redirectKinds;

    GameState* gameState = GameState::GetInstance();
    unsigned char* battleScene = (unsigned char*)GetBattleScene_ov000_02160130();
    GameResources* gameResources = GetGameResources();

    if (GetRedirectStep_ov025_021dcc64(battleScene) != 0 && GetRedirectStep_ov025_021dcc64(battleScene) < 3) return;
    if (GetRedirectStep_ov025_021dcc64(battleScene) > 5 && GetRedirectStep_ov025_021dcc64(battleScene) < 7) return;

    unsigned int deltaTime = gameState->GetEffectiveDeltaTime();

    if (resultDisplays->isDeathAnimationAwaited_301_ != 0 && IsDeathAnimationPlaying_ov000_02162954(battleScene) != 0) {
        for (int i = 0; i < 12; i++) {
            if (resultDisplays->resultDisplays_0_[i].pAction_0_ != 0) {
                if (deltaTime < resultDisplays->resultDisplays_0_[i].duration_c_) resultDisplays->resultDisplays_0_[i].duration_c_ -= deltaTime;
                else resultDisplays->resultDisplays_0_[i].duration_c_ = 0;
                return;
            }
        }
        return;
    }

    int isRedirectStarted = 0;
    for (int i = 0; i < 12; i++) {
        if (resultDisplays->resultDisplays_0_[i].pAction_0_ == 0) continue;
        struct Struct_ov025_021ebb90_6* resultDisplay = inline_ov025_021ebb90_2(resultDisplays, i);

        if ((resultDisplay->flags_6_ & 0xf) == 0xf) {
            if (resultDisplay->duration_c_ <= resultDisplay->elapsedTime_8_ || resultDisplays->displayCount_300_ == 1) {
                if (resultDisplay->flags_6_ & 0x80) {
                    if (battleScene[Enum_ov025_021ebb90_28414] != 4) return;
                    if (IsBattleMessageQueueIdle_ov025_021ed2f4(resultDisplays->pMessageQueue_30c_) == 0) return;
                }
                ResetResultDisplay_ov025_021ebb24(&resultDisplays->resultDisplays_0_[i]);
                if (resultDisplays->displayCount_300_ != 0) resultDisplays->displayCount_300_--;
                continue;
            }
            resultDisplays->resultDisplays_0_[i].elapsedTime_8_ += deltaTime;
            return;
        }

        struct ActionTarget_ov000_021600f8* target = 0;
        struct ActionActor_ov000_02160094* actor = 0;
        if (resultDisplay->entryKind_4_6_ == 1) {
            struct ActionTarget_ov000_021600f8* fetchedTarget = GetActionTarget_ov000_021600f8((struct BattleAction_ov000_0215440c*)resultDisplays->resultDisplays_0_[i].pAction_0_, resultDisplay->entryIndex_4_0_);
            if (fetchedTarget != 0) target = fetchedTarget;
        } else if (resultDisplay->entryKind_4_6_ == 0) {
            struct ActionActor_ov000_02160094* fetchedActor = GetActionActor_ov000_02160094((struct BattleAction_ov000_0215440c_2*)resultDisplays->resultDisplays_0_[i].pAction_0_, 0);
            if (fetchedActor != 0) actor = fetchedActor;
        } else if (resultDisplay->entryKind_4_6_ == 2 || resultDisplay->entryKind_4_6_ == 3) {
            struct ActionTarget_ov000_021600f8* fetchedTarget = GetActionTarget_ov000_021600f8((struct BattleAction_ov000_0215440c*)resultDisplays->resultDisplays_0_[i].pAction_0_, resultDisplay->entryIndex_4_0_);
            if (fetchedTarget != 0) target = fetchedTarget;
        }

        unsigned int elapsedTime = resultDisplays->resultDisplays_0_[i].elapsedTime_8_;
        unsigned int nextElapsedTime = deltaTime + resultDisplays->resultDisplays_0_[i].elapsedTime_8_;

        if (!(resultDisplays->resultDisplays_0_[i].flags_6_ & 0x10)) {
            struct Struct_ov025_021ebb90* actionData = FindActionData_02079e2c((char*)GetActionTables_020797dc(),
                                                               ((struct BattleAction_ov000_0215440c*)resultDisplays->resultDisplays_0_[i].pAction_0_)->unknown_0_);
            for (int j = 0; j < ((struct BattleAction_ov000_0215440c*)resultDisplays->resultDisplays_0_[i].pAction_0_)->targetCount_9_; j++) {
                struct ActionTarget_ov000_021600f8* scannedTarget = GetActionTarget_ov000_021600f8((struct BattleAction_ov000_0215440c*)resultDisplays->resultDisplays_0_[i].pAction_0_, j);
                if (scannedTarget != 0) {
                    unsigned char isCovered = 0;
                    unsigned char isCoverIgnored = 0;
                    for (int k = 0; k < scannedTarget->indexCount_17_; k++) {
                        redirectKinds = scannedTarget->redirectKinds_14_;
                        if (redirectKinds[k] == 7 || redirectKinds[k] == 8 || redirectKinds[k] == 6) {
                            if (actionData != 0 && (actionData->unknown_14_ >> 28 == 3 || actionData->unknown_14_ >> 28 == 4)) {
                                isCoverIgnored = 1;
                            } else {
                                AddCoveringCombatant_ov000_0216346c((char*)battleScene, scannedTarget->unknown_e_[k]);
                                isCovered = 1;
                            }
                        } else if (redirectKinds[k] == 1 || redirectKinds[k] == 2) {
                            if (isCovered == 0) {
                                if (battleScene[Enum_ov025_021ebb90_28414] == 0) battleScene[Enum_ov025_021ebb90_28414] = 1;
                                if (isCoverIgnored != 0 && resultDisplays->resultDisplays_0_[i].duration_c_ != 0) resultDisplays->resultDisplays_0_[i].flags_6_ |= 0x80;
                                AddReflectingCombatant_ov000_021634c8((char*)battleScene, scannedTarget->unknown_e_[k - 1]);
                                *(short*)(battleScene + Enum_ov025_021ebb90_28412) = GetLatestTargetCombatantIndex_ov000_0215ffa0(scannedTarget);
                            }
                            resultDisplays->hasReflectedTarget_306_ = 1;
                        }
                    }
                }
            }

            if (actionData == 0 || (actionData->unknown_14_ >> 28 != 3 && actionData->unknown_14_ >> 28 != 4)) {
                struct ActionActor_ov000_02160094* firstActor = GetActionActor_ov000_02160094((struct BattleAction_ov000_0215440c_2*)resultDisplays->resultDisplays_0_[i].pAction_0_, 0);
                int isMultiTargetAttack = 0;
                if (firstActor != 0 && firstActor != 0 && inline_ov025_021ebb90(firstActor->combatantIndex_20_)) {
                    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, firstActor->combatantIndex_20_);
                    if (partyMember != 0 &&
                        (IsGroupAttackWeaponEquipped_02085078(*(unsigned char**)((char*)partyMember + Enum_ov025_021ebb90_336)) != 0 ||
                         IsAllEnemiesAttackWeaponEquipped_020850a4(*(unsigned char**)((char*)partyMember + Enum_ov025_021ebb90_336)) != 0)) {
                        if (actionData != 0 && actionData->unknown_14_ >> 28 != 2) isMultiTargetAttack = 1;
                    }
                }
                if (target != 0 && isMultiTargetAttack == 0) {
                    for (int j = 1; j < target->indexCount_17_; j++) {
                        unsigned char* targetRedirectKinds = target->redirectKinds_14_;
                        if ((targetRedirectKinds[j] == 7 || targetRedirectKinds[j] == 8 || targetRedirectKinds[j] == 6) && GetRedirectStep_ov025_021dcc64(battleScene) == 0) {
                            SetRedirectStep_ov025_021dcc58(battleScene, 1);
                            struct Struct_ov025_021ebb90_6 savedDisplay = resultDisplays->resultDisplays_0_[i];
                            CopyResultDisplay_ov025_021ecb90((struct Struct_ov025_021ebb90_6*)(battleScene + Enum_ov025_021ebb90_28536), &savedDisplay);
                            resultDisplays->resultDisplays_0_[i].firstResultTime_14_ = 0;
                            resultDisplays->resultDisplays_0_[i].flags_6_ |= 0x18;
                            if (resultDisplays->hasReflectedTarget_306_ != 0) resultDisplays->resultDisplays_0_[i].flags_6_ |= 6;
                            resultDisplays->hasReflectedTarget_306_ = 0;
                            isRedirectStarted = 1;
                        }
                    }
                }
            }
        }

        if (resultDisplays->hasReflectedTarget_306_ != 0) {
            struct Struct_ov025_021ebb90_6 savedDisplay = resultDisplays->resultDisplays_0_[i];
            CopyResultDisplay_ov025_021ecb90((struct Struct_ov025_021ebb90_6*)(battleScene + Enum_ov025_021ebb90_28536), &savedDisplay);
            resultDisplays->resultDisplays_0_[i].firstResultTime_14_ = 0;
            resultDisplays->resultDisplays_0_[i].flags_6_ |= 0x10;
            resultDisplays->resultDisplays_0_[i].flags_6_ |= 0x08;
            resultDisplays->resultDisplays_0_[i].flags_6_ |= 0x04;
            resultDisplays->resultDisplays_0_[i].flags_6_ |= 0x02;
        }

        if (!(resultDisplays->resultDisplays_0_[i].flags_6_ & 8)) {
            if (resultDisplays->isCameraFocusedOnCombatant_302_ == 1) {
                if (resultDisplays->resultDisplays_0_[i].pAction_0_ != 0) {
                    int entryIndex = resultDisplays->resultDisplays_0_[i].entryIndex_4_0_;
                    int entryKind = resultDisplays->resultDisplays_0_[i].entryKind_4_6_;
                    int combatantIndex = -1;
                    if (entryKind == 1) {
                        struct ActionTarget_ov000_021600f8* fetchedTarget = GetActionTarget_ov000_021600f8((struct BattleAction_ov000_0215440c*)resultDisplays->resultDisplays_0_[i].pAction_0_, entryIndex);
                        if (fetchedTarget != 0) combatantIndex = GetLatestTargetCombatantIndex_ov000_0215ffa0(fetchedTarget);
                    } else if (entryKind == 0) {
                        struct ActionActor_ov000_02160094* fetchedActor = GetActionActor_ov000_02160094((struct BattleAction_ov000_0215440c_2*)resultDisplays->resultDisplays_0_[i].pAction_0_, entryIndex);
                        if (fetchedActor != 0) combatantIndex = fetchedActor->combatantIndex_20_;
                    }
                    if (combatantIndex >= 0) {
                        AimBattleCameraAtCombatant_ov000_0216df00(GetBattleCamera_ov000_02160f14(battleScene), combatantIndex, 0, 0, 1.8f);
                        SetObjectsVisibleBySelector_ov000_021626a0(battleScene, 4, 0);
                        GameObject* combatant = gameState->GetCombatantByIndex(combatantIndex);
                        if (combatant != 0) {
                            ((Object3D*)((unsigned char*)combatant))->MakeVisible();
                            StopCombatantSidestep_02049ae4((unsigned char*)combatant);
                            if (IsCombatantOnBattlefield_02049ee8((unsigned char*)combatant) != 0) {
                                SetMotion_02033b88((struct Struct_02010604*)combatant, 0);
                            }
                        }
                        CloseMessageWindow_02043124(GetMessageWindow_020421a0());
                        ClearShownBattleNumberPopups_0203a588(GetBattleNumberPopups_02039e70());
                        ClearHitsBannerChainDisplayState_ov000_02182a44(battleScene + Enum_ov025_021ebb90_28668);
                    }
                }
                resultDisplays->resultDisplays_0_[i].flags_6_ |= 8;
            } else {
                resultDisplays->resultDisplays_0_[i].flags_6_ |= 8;
            }
        }

        if (!(resultDisplays->resultDisplays_0_[i].flags_6_ & 2)) {
            int actorCombatantIndex = -1;
            struct ActionActor_ov000_02160094* firstActor = GetActionActor_ov000_02160094((struct BattleAction_ov000_0215440c_2*)resultDisplays->resultDisplays_0_[i].pAction_0_, 0);
            if (firstActor != 0) actorCombatantIndex = firstActor->combatantIndex_20_;

            if (elapsedTime <= resultDisplays->resultDisplays_0_[i].effectTime_10_ && resultDisplays->resultDisplays_0_[i].effectTime_10_ < nextElapsedTime) {
                int targetCombatantIndex = 0;
                if (target != 0) targetCombatantIndex = GetLatestTargetCombatantIndex_ov000_0215ffa0(target);
                if (isRedirectStarted != 0) targetCombatantIndex = target->unknown_e_[0];

                GameObject* targetObject = gameState->GetGameObjectByIndex(targetCombatantIndex);
                if (targetObject != 0) {
                    void* effectManager = GetEffectManager_02057924();
                    effectParams.parentObjectIndex_14_ = targetCombatantIndex;
                    effectParams.animName_0_ = 0;
                    effectParams.startDelay_12_ = 0;
                    effectParams.velocity_20_[0] = 0;
                    effectParams.velocity_20_[1] = 0;
                    effectParams.velocity_20_[2] = 0;
                    effectParams.position_2c_.unknown_0_ = 0;
                    effectParams.position_2c_.unknown_4_ = 0;
                    effectParams.position_2c_.unknown_8_ = 0;
                    effectParams.rotation_38_[0] = 0;
                    effectParams.rotation_38_[1] = 0;
                    effectParams.rotation_38_[2] = 0;
                    effectParams.soundEffectTime_1c_ = -0x1000;
                    effectParams.animationFlags_10_ = 1;
                    effectParams.parentBoneIndex_16_ = -1;
                    effectParams.lifetime_18_ = -1;
                    effectParams.soundEffectIndex_1a_ = -1;
                    effectParams.scale_44_.unknown_0_ = 0x1000;
                    effectParams.scale_44_.unknown_4_ = 0x1000;
                    effectParams.flags_11_.isFixedView_0_0_ = 0;
                    effectParams.flags_11_.isViewRelative_0_1_ = 0;
                    effectParams.flags_11_.isClipped_0_2_ = 1;
                    effectParams.flags_11_.isLoopDisabled_0_3_ = 0;
                    effectParams.flags_11_.isLifetimeOverridden_0_4_ = 0;
                    effectParams.flags_11_.isKeptAlive_0_5_ = 0;
                    effectParams.flags_11_.isWrappedWithShip_0_6_ = 0;
                    effectParams.flags_11_.isWrappedWithStarflight_0_7_ = 0;
                    effectParams.scale_44_.unknown_8_ = 0x1000;

                    if (resultDisplays->resultDisplays_0_[i].effectPositionFlags_28_ & 1) effectParams.position_2c_.unknown_4_ += targetObject->obj3D_.GetHeight() / 2;
                    if (effectParams.position_2c_.unknown_4_ < resultDisplays->minEffectHeight_304_) effectParams.position_2c_.unknown_4_ = resultDisplays->minEffectHeight_304_;
                    effectParams.flags_11_.isClipped_0_2_ = 0;

                    int isEnemyTarget = (targetCombatantIndex >= 0xc0 && targetCombatantIndex <= 0xc7) ? 1 : 0;
                    if (isEnemyTarget) {
                        if (resultDisplay->effectTransformFlags_2c_ & 1) {
                            int uniformScale = 0x1000;
                            switch (resultDisplay->scaleMode_38_) {
                            case 0:
                                uniformScale = GetDampedEnemySizeScale_ov000_0216352c(targetCombatantIndex, resultDisplay->unknown_2e_ / 4096.0f, resultDisplay->unknown_30_ / 4096.0f);
                                break;
                            case 1:
                                uniformScale = GetObjectSizeByKind_ov000_021635e4(targetCombatantIndex, resultDisplay->unknown_2e_);
                                if (resultDisplay->unknown_30_ <= uniformScale) uniformScale = resultDisplay->unknown_30_;
                                break;
                            }
                            effectScale.unknown_0_ = uniformScale;
                            effectScale.unknown_4_ = uniformScale;
                            effectScale.unknown_8_ = uniformScale;
                            *(Vector3i*)&effectParams.scale_44_ = *(Vector3i const*)&effectScale;
                        }

                        if (resultDisplay->effectTransformFlags_2c_ & 2) {
                            int offsetMode = resultDisplay->offsetMode_39_;
                            short offsetScale = 0x1000;
                            switch (offsetMode) {
                            case 0:
                                effectOffset.unknown_0_ = resultDisplay->unknown_32_;
                                effectOffset.unknown_4_ = resultDisplay->unknown_34_;
                                effectOffset.unknown_8_ = resultDisplay->unknown_36_;
                                break;
                            case 1:
                            case 4: {
                                effectOffset.unknown_8_ = resultDisplay->unknown_32_;
                                float sizeThreshold = resultDisplay->unknown_34_ / 4096.0f;
                                offsetScale = (short)(GetDampedEnemySizeScale_ov000_0216352c(targetCombatantIndex, sizeThreshold, 1.0f) - (int)sizeThreshold);
                                if (offsetScale <= 0) offsetScale = 0;
                                effectOffset.unknown_4_ = 0;
                                effectOffset.unknown_0_ = 0;
                                if (resultDisplay->unknown_36_ != 0) {
                                    GameObject* actorObject = gameState->GetGameObjectByIndex(actorCombatantIndex);
                                    GameObject* fetchedTargetObject = gameState->GetGameObjectByIndex(targetCombatantIndex);
                                    if (actorObject != 0 && fetchedTargetObject != 0) {
                                        *(Vector3i*)&actorPosition = *(Vector3i const*)((struct Struct_ov009_0218aa28*)((char*)actorObject + 0x44));
                                        *(Vector3i*)&targetPosition = *(Vector3i const*)((struct Struct_ov009_0218aa28*)((char*)fetchedTargetObject + 0x44));
                                        Vector3fix_Subtract((const Vector3fix*)&actorPosition, (const Vector3fix*)&targetPosition, (Vector3fix*)&directionToActor);
                                        Vector3fix_Normalize((const Vector3fix*)&directionToActor, (Vector3fix*)&directionToActor);
                                        Vector3fixMultiplyScalar((Vector3i const*)&directionToActor, effectOffset.unknown_8_, (Vector3i*)&effectOffset);
                                        *(Vector3i*)&targetRotation = *(Vector3i const*)((struct Struct_ov009_0218aa28*)((char*)fetchedTargetObject + 0x50));
                                        int negatedYaw = -targetRotation.unknown_4_;
                                        int cosine = (int)(4096.0f * (ConvertInt64ToFloat_0200c700(ComputeFixedPointCosine_020c32f8(negatedYaw)) / 4294967296.0f));
                                        int sine = (int)(4096.0f * (ConvertInt64ToFloat_0200c700(ComputeFixedPointSine_020c3260(negatedYaw)) / 4294967296.0f));
                                        Mat3x3_WriteRotationY((Matrix3x3*)&rotationMatrix, (fix32_t)sine, (fix32_t)cosine);
                                        Mat3x3_ApplyToVector((const Vector3fix*)&effectOffset, (const Matrix3x3*)&rotationMatrix, (Vector3fix*)&effectOffset);
                                    }
                                }
                                break;
                            }
                            case 2:
                                offsetScale = GetDampedEnemySizeScale_ov000_0216352c(targetCombatantIndex, 1.0f, 0.5f);
                                effectOffset.unknown_0_ = resultDisplay->unknown_32_;
                                effectOffset.unknown_4_ = resultDisplay->unknown_34_;
                                effectOffset.unknown_8_ = resultDisplay->unknown_36_;
                                break;
                            case 3:
                                offsetScale = resultDisplay->unknown_32_;
                                effectOffset.unknown_0_ = 0;
                                effectOffset.unknown_4_ = 0;
                                effectOffset.unknown_8_ = GetObjectSizeByKind_ov000_021635e4(targetCombatantIndex, 3);
                                break;
                            }
                            effectOffset.unknown_0_ = FX_MUL_021ebb90(effectOffset.unknown_0_, offsetScale);
                            effectOffset.unknown_4_ = FX_MUL_021ebb90(effectOffset.unknown_4_, offsetScale);
                            effectOffset.unknown_8_ = FX_MUL_021ebb90(effectOffset.unknown_8_, offsetScale);
                            if (offsetMode == 4) {
                                effectParams.position_2c_.unknown_0_ += effectOffset.unknown_0_;
                                effectParams.position_2c_.unknown_4_ += effectOffset.unknown_4_;
                                effectParams.position_2c_.unknown_8_ += effectOffset.unknown_8_;
                            } else {
                                *(Vector3i*)&effectParams.position_2c_ = *(Vector3i const*)&effectOffset;
                            }
                        }
                    }

                    if (isRedirectStarted != 0) effectParams.position_2c_.unknown_8_ += 0x2000;
                    if (battleScene[Enum_ov025_021ebb90_28665] != 0 && IsMortamorClaw_ov000_02163c0c(battleScene, targetCombatantIndex) != 0) {
                        effectParams.position_2c_.unknown_4_ += 0xe66;
                    }
                    PlayEffect_02057fb4(effectManager, resultDisplays->resultDisplays_0_[i].effectId_20_, &effectParams);
                }

                if (resultDisplays->resultDisplays_0_[i].flags_6_ & 0x20) SetMainBrightness(gameResources, 0x10, 0xf);
                resultDisplays->resultDisplays_0_[i].flags_6_ |= 2;
            }
        }

        if (!(resultDisplays->resultDisplays_0_[i].flags_6_ & 4) && elapsedTime <= resultDisplays->resultDisplays_0_[i].soundEffectTime_24_ && resultDisplays->resultDisplays_0_[i].soundEffectTime_24_ < nextElapsedTime) {
            PlayExtraSoundEffect_0205ebfc(&gSoundEffectManager_02108760, resultDisplays->resultDisplays_0_[i].soundEffectIndex_22_, 0);
            resultDisplays->resultDisplays_0_[i].flags_6_ |= 4;
        }

        unsigned int resultElapsedTime = resultDisplays->resultDisplays_0_[i].resultElapsedTime_3c_;
        unsigned int nextResultElapsedTime = deltaTime + resultElapsedTime;
        __clear(resultCountBuffer, sizeof(resultCountBuffer));
        int* resultCounts = resultCountBuffer;
        int isWaitingForMessage = 0;
        if (target != 0) {
            resultCounts[0] = target->unknown_18_[0];
            resultCounts[1] = target->unknown_18_[1];
            resultCounts[2] = target->unknown_18_[2];
        } else if (actor != 0) {
            resultCounts[0] = actor->unknown_26_;
            resultCounts[1] = actor->unknown_28_;
            resultCounts[2] = actor->unknown_29_;
            resultCounts[3] = actor->unknown_2b_;
            resultCounts[4] = actor->unknown_2a_;
            resultCounts[5] = actor->unknown_27_;
        }
        if (resultDisplays->resultDisplays_0_[i].shownListOrder_5_ != 6) {
            for (int j = 0; j < 6; j++) {
                if (j != resultDisplays->resultDisplays_0_[i].shownListOrder_5_) resultCounts[j] = 0;
            }
        }

        int resultCount = 0;
        for (int j = 0; j < 6; j++) {
            for (int k = 0; k < resultCounts[j]; k++) {
                resultEntries[resultCount].resultIndex_0_ = k;
                resultEntries[resultCount].listOrder_1_ = j;
                resultCount++;
            }
        }

        int isMessageWaitNeeded = 1;
        if (resultDisplay->entryKind_4_6_ == 1) isMessageWaitNeeded = resultDisplays->isTargetMessageWaitSkipped_311_ == 0;

        if (resultCount > 0) {
            for (int j = resultDisplays->resultDisplays_0_[i].shownResultCount_3a_; j < resultCount; j++) {
                unsigned int resultTime = resultDisplays->resultDisplays_0_[i].firstResultTime_14_ + j * resultDisplays->resultDisplays_0_[i].resultInterval_18_;
                if (!(resultElapsedTime <= resultTime && resultTime < nextResultElapsedTime)) continue;
                if (func_ov025_021ee438(resultDisplays->pMessageQueue_30c_, resultDisplays->pQueuedResult_308_) != 0 || isMessageWaitNeeded == 0) {
                    resultDisplays->pQueuedResult_308_ = DisplayActionResult_ov025_021d8c30(battleScene, (void*)resultDisplays->resultDisplays_0_[i].pAction_0_, resultDisplays->resultDisplays_0_[i].entryKind_4_6_,
                                                    resultEntries[j].listOrder_1_, resultDisplays->resultDisplays_0_[i].entryIndex_4_0_, resultEntries[j].resultIndex_0_, 0);
                    resultDisplays->resultDisplays_0_[i].shownResultCount_3a_++;
                    if (resultDisplays->resultDisplays_0_[i].flags_6_ & 0x20) {
                        SetMainBrightness(gameResources, 0, 0xf);
                        resultDisplays->resultDisplays_0_[i].flags_6_ &= ~0x20;
                    }
                    if (func_ov025_021ee438(resultDisplays->pMessageQueue_30c_, resultDisplays->pQueuedResult_308_) == 0 && isMessageWaitNeeded != 0) {
                        isWaitingForMessage = 1;
                        break;
                    }
                    resultDisplays->pQueuedResult_308_ = 0;
                    continue;
                }
                isWaitingForMessage = 1;
                break;
            }
            if (resultCount == resultDisplays->resultDisplays_0_[i].shownResultCount_3a_) {
                if (func_ov025_021ee438(resultDisplays->pMessageQueue_30c_, resultDisplays->pQueuedResult_308_) != 0 || (resultDisplays->resultDisplays_0_[i].flags_6_ & 0x40) != 0 ||
                    isMessageWaitNeeded == 0) {
                    resultDisplays->resultDisplays_0_[i].flags_6_ |= 1;
                    resultDisplays->pQueuedResult_308_ = 0;
                    if (resultDisplays->displayCount_300_ <= 1) resultDisplays->isResultDisplayFinished_310_ = 1;
                }
            }
        } else {
            resultDisplays->resultDisplays_0_[i].flags_6_ |= 1;
        }

        if (isRedirectStarted != 0 && GetRedirectStep_ov025_021dcc64(battleScene) == 1) UpdateRedirectSequence_ov025_021dcf14(battleScene);

        resultDisplays->resultDisplays_0_[i].elapsedTime_8_ += deltaTime;
        if (isWaitingForMessage == 0) resultDisplays->resultDisplays_0_[i].resultElapsedTime_3c_ += deltaTime;
        return;
    }
}
