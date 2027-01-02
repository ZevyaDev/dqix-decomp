#include <globaldefs.h>
#include "Resource/ActionDataTables.h"

#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"

struct Struct_ov000_0215d63c_2 {
    char unknown_0_[0xc];
    unsigned short unknown_c_;
    char unknown_e_[0x2a - 0xe];
    short unknown_2a_;
    short unknown_2c_;
    char unknown_2e_[0x36 - 0x2e];
    short unknown_36_;
    char unknown_38_[0x3b - 0x38];
    unsigned char unknown_3b_0_ : 1;
    unsigned char unknown_3b_1_ : 1;
    unsigned char unknown_3b_2_ : 1;
};

struct Struct_ov000_0215ab88 {
    char unknown_0_[0x138];
    Struct_ov000_0215d63c_2* pCurrentStats_138_;
    char unknown_13c_[0x184 - 0x13c];
    unsigned char isNextMonsterPending_184_;
};

struct Struct_ov000_0215767c_8 {
    char unknown_0_[0x1c];
    short drainedCombatantIndex_1c_;
    short unknown_1e_;
    unsigned short unknown_20_;
    char unknown_22_[0x30 - 0x22];
    int pNext_30_;
};

struct Struct_ov000_0215767c_9 {
    char unknown_0_[0xe];
    short unknown_e_;
    char unknown_10_[0x17 - 0x10];
    unsigned char indexCount_17_;
    char unknown_18_[0x24 - 0x18];
};

struct Struct_ov000_0215767c_10 {
    unsigned short unknown_0_;
    char unknown_2_[6];
    unsigned char actorCount_8_;
    unsigned char targetCount_9_;
    char unknown_a_[6];
    Struct_ov000_0215767c_8* pFirstActor_10_;
    char unknown_14_[0x28 - 0x14];
};

struct Struct_ov000_0215767c {
    char unknown_0_[4];
    unsigned int unknown_4_0_ : 12;
    char unknown_6_[0x10 - 8];
    unsigned int unknown_10_;
    char unknown_14_[0x18 - 0x14];
    unsigned int unknown_18_0_ : 5;
    unsigned int effectType_18_5_ : 7;
    char unknown_1a_[0x30 - 0x1c];
    short unknown_2e_;
};

struct Struct_ov000_0215d63c {
    unsigned short unknown_0_;
    unsigned char unknown_2_;
    char unknown_3_;
    unsigned char unknown_4_;
};

struct Struct_ov000_0215767c_2 {
    char unknown_0_[0x8e00];
    unsigned char unknown_8e00_;
    char unknown_8e01_[0x8e14 - 0x8e01];
    signed char battleOutcome_8e14_;
    char unknown_8e15_[0x8e18 - 0x8e15];
    char* unknown_8e18_;
    char unknown_8e1c_[4];
    int turnCount_8e20_;
    int unknown_8e24_;
    char unknown_8e28_[0x8e49 - 0x8e28];
    unsigned char surpriseSide_8e49_;
    char unknown_8e4a_[0x8e70 - 0x8e4a];
    Struct_ov000_0215767c_8* unknown_8e70_;
    Struct_ov000_0215767c_9* pPlannedTargets_8e74_;
    Struct_ov000_0215767c_10* unknown_8e78_;
    int unknown_8e7c_;
    unsigned char unknown_8e80_;
    unsigned char plannedTargetCount_8e81_;
};

struct Struct_ov000_02182c74 { short combatantIndices_0_[16]; };
struct Struct_ov000_02182b04 { short unknown_0_[8]; };
struct Struct_ov000_02182a60 { signed char unknown_0_[4]; };
struct SortEntry_020749ac { int id_0_; float key_4_; };
struct Struct_ov000_0215d63c_3 { char unknown_0_[0x7c]; };
struct Struct_ov000_0215767c_3 { char unknown_0_[0x678]; };

extern "C" int CollectCombatantIndices_ov000_02153e40(void* battle, short* indices, int maxCount, int filterFlags);
void UpdateCombatantAttack(int, int);
void UpdateCombatantDefense(int, int);
void UpdateCombatantAgility(int, int);
void UpdateCombatantCharm(int, int);
void UpdateCombatantMagicalMight(int, int);
void UpdateCombatantMagicalMending(int, int);
extern "C" void ResetPanelUsableAbilitiesUpdated_ov024_021f67f8(void);
extern "C" void __clear(void* arg0, int arg1);
struct Random;
int NextRandomMax(Random*, int);
extern "C" int GetUnwinnableBattleKind_ov000_0215fc60(char*);
float NextRandomFloatBetween(Random*, float, float);
extern "C" void QuickSortByKey_020749ac(void* entries, int first, int last, int isDescending);
extern "C" void* memset(void* dst, int value, unsigned int length);
extern "C" Struct_ov000_0215ab88* GetEnemyByIndex_0200fea4(GameState*, int);
struct Struct_02053dc0;
extern "C" Struct_ov000_0215d63c* GetBattleCommand_02053dc0(Struct_02053dc0*);
extern "C" void GetLeaderGroupOfMember_020dc548(signed char memberIndex, signed char* outMembers, signed char* outCount);
extern "C" void InitBattleAction_ov000_02160030(void* action);
struct Struct_ov000_02157d14;
extern "C" void InitActionActor_ov000_02157d14(Struct_ov000_02157d14*);
extern "C" void InitActionTarget_ov000_02157cdc(void* target);
extern "C" int IsCombatantIncapacitated_ov000_02155f9c(void* battle, int combatantIndex, int isConfusionCounted);
extern "C" void ClearTacticAI_ov024_021f73b8(Struct_ov000_0215767c_3* tacticAI);
extern "C" void func_ov024_021f9030(Struct_ov000_0215767c_3* arg0, void* arg1, int arg2, Struct_ov000_0215767c_10* arg3);
extern "C" int GetEnemyActionChoiceTiming_ov000_02159d94(void*, int);
extern "C" void ResetActionChooser_0208a910(int* actionChooser);
extern "C" int ChooseEnemyAction_0208a91c(int* actionChooser, void* battle, int combatantIndex, int* targetCount, short* targetIndices);
extern "C" Struct_ov000_0215767c* FindActionData_02079e2c(char* actionTables, int actionId);
struct Struct_02070b6c_3;
extern "C" void* FindMonsterBattleData_02070fd0(Struct_02070b6c_3*, int);
struct Struct_0204887c;
extern "C" void ReplaceEnemyMonsterBattleData_0204887c(Struct_0204887c*, char*);
struct ActionTarget_ov000_0215767c_4;
struct BattleAction_ov000_0215767c_5;
extern "C" void AppendActionTarget_ov000_021600cc(BattleAction_ov000_0215767c_5*, ActionTarget_ov000_0215767c_4*);
struct ActionActor_ov000_0215767c_6;
struct BattleAction_ov000_0215767c_7;
extern "C" void AppendActionActor_ov000_02160068(BattleAction_ov000_0215767c_7*, ActionActor_ov000_0215767c_6*);
extern "C" int RollEnemyExtraActionCount_ov000_0215f57c(void* random, int combatantIndex);
extern "C" void ApplyStanceActions_ov000_0215f110(char*);
extern "C" void ReorderPlannedActions_ov000_0215f1ac(void* battle);
struct Struct_02010088;
extern "C" int IsDead_02010088(Struct_02010088*);
struct GameObject;
extern "C" int HasLeftBattle_ov000_02153c0c(GameObject*);
extern "C" int HasTwocusPocus_ov000_021599dc(GameObject*);
extern "C" Struct_ov000_0215767c_10* GetNextBattleAction_ov000_0215e9d8(void* battle);
extern "C" Struct_ov000_0215767c_8* GetNextActionActor_ov000_0215e918(void* battle);
struct BattleAction_ov000_0215440c;
extern "C" Struct_ov000_0215767c_9* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c*, int);
struct BattleAction_ov000_0215440c_2;
extern "C" Struct_ov000_0215767c_8* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2*, int);
extern "C" void ResolveTurnAction_ov000_0215767c(void* battle, Struct_ov000_0215767c_10* plannedAction, Struct_ov000_0215767c_10* action);
extern "C" void InitActionRunner_ov024_021eb510(void*);
extern "C" void RunBattleAction_ov024_021eb5d0(Struct_ov000_0215d63c_3* actionRunner, void* battle, Struct_ov000_0215767c_10* action, Struct_ov000_0215767c_10* plannedAction, int isRepeatedAction);
extern "C" void UpdateBattleOutcomeAndActorEffects_ov000_02157d3c(void* battle, Struct_ov000_0215767c_10* action, int isRepeatPending);
extern "C" void MoveActorDamageToNewAction_ov000_0215bf5c(void* battle, Struct_ov000_0215767c_10* action);
extern "C" void MoveActorResultsToNewAction_ov000_0215bbbc(void* battle, Struct_ov000_0215767c_10* action);
extern "C" void MoveActorMessagesToNewAction_ov000_0215c2d0(void* battle, Struct_ov000_0215767c_10* action);
extern "C" void SplitOmnipotenseTargets_ov000_0215b278(void* battle, Struct_ov000_0215767c_10* action);
extern "C" void AppendMPAbsorptionActionsToTurn_ov000_0215ae80(void* battle);
extern "C" void RaiseFeelTheBurnTension_ov000_0215b5a0(void* battle, Struct_ov000_0215767c_10* action);
extern "C" void AppendRageActionsToTurn_ov000_0215ab88(void* battle);
extern "C" void AppendSuperHighTensionAndCoupDeGraceActionsToTurn_ov000_0215b198(void* battle);
extern "C" void EndRageAtGoneTargets_ov000_0215c4cc(void* battle);

extern Struct_ov000_02182c74 gInitialCombatantIndices_ov000_02182d34;
extern Struct_ov000_02182a60 gInitialGroupMemberIndices_ov000_02182a60;
extern Struct_ov000_02182b04 gInitialActionTargetIndices_ov000_02182ba4;
extern Struct_ov000_02182b04 gInitialExtraActionTargetIndices_ov000_02182b04;

static inline Struct_ov000_0215ab88* inline_ov000_02153aa4(int arg0) {
    GameState* var0 = GameState::GetInstance();
    return (Struct_ov000_0215ab88*)var0->GetCombatantByIndex(arg0);
}

static inline Struct_ov000_0215ab88* inline_ov000_0215d63c(int arg0) {
    GameState* var0 = GameState::GetInstance();
    return GetEnemyByIndex_0200fea4(var0, arg0);
}

// USA: func_ov000_0215d63c
extern "C" ARM void ProcessCombatTurn(Struct_ov000_0215767c_2* battle, SafeAllocator* allocator) {
    long var0;
    void* gameState = GameState::GetInstance();
    ActionTables_02108e10* actionTables = GetActionTables_020797dc();
    Struct_ov000_02182c74 combatantIndices = gInitialCombatantIndices_ov000_02182d34;
    long combatantCount = CollectCombatantIndices_ov000_02153e40(battle, combatantIndices.combatantIndices_0_, 0x10, 1);

    for (long i = 0; i < combatantCount; i++) {
        int combatantIndex = combatantIndices.combatantIndices_0_[i];
        UpdateCombatantAttack((int)battle, combatantIndex);
        UpdateCombatantDefense((int)battle, combatantIndex);
        UpdateCombatantAgility((int)battle, combatantIndex);
        UpdateCombatantCharm((int)battle, combatantIndex);
        UpdateCombatantMagicalMight((int)battle, combatantIndex);
        UpdateCombatantMagicalMending((int)battle, combatantIndex);
    }

    ResetPanelUsableAbilitiesUpdated_ov024_021f67f8();

    SortEntry_020749ac turnOrder[16];
    __clear(turnOrder, sizeof(turnOrder));
    unsigned char turnOrderCount = 0;
    for (long i = 0; i < combatantCount; i++) {
        short candidateCombatantIndex = combatantIndices.combatantIndices_0_[i];
        Struct_ov000_0215ab88* combatant = inline_ov000_02153aa4(candidateCombatantIndex);
        if (combatant == 0) {
            continue;
        }
        if (battle->turnCount_8e20_ == 0) {
            if (battle->surpriseSide_8e49_ == 2) {
                int var12 = 0;
                if (combatantIndices.combatantIndices_0_[i] >= 0 && combatantIndices.combatantIndices_0_[i] <= 3) {
                    var12 = 1;
                }
                if (var12) {
                    continue;
                }
                if (turnOrderCount != 0 && NextRandomMax((Random*)battle, 100) >= 0x43) {
                    continue;
                }
            } else if (battle->surpriseSide_8e49_ == 1) {
                int var13 = 0;
                if (combatantIndices.combatantIndices_0_[i] >= 0 && combatantIndices.combatantIndices_0_[i] <= 3) {
                    var13 = 1;
                }
                if (!var13) {
                    continue;
                }
            }
        }
        if (GetUnwinnableBattleKind_ov000_0215fc60((char*)battle) != 0) {
            int checkedCombatantIndex = combatantIndices.combatantIndices_0_[i];
            int var15 = 0;
            if (!(checkedCombatantIndex < 0 || checkedCombatantIndex > 3)) {
                var15 = 1;
            }
            if (var15 && checkedCombatantIndex != 0) {
                continue;
            }
        }
        turnOrder[turnOrderCount].id_0_ = combatantIndices.combatantIndices_0_[i];
        unsigned int agility = combatant->pCurrentStats_138_->unknown_c_;
        turnOrder[turnOrderCount].key_4_ = (float)agility * NextRandomFloatBetween((Random*)battle, 0.51f, 1.0f);
        turnOrderCount++;
    }

    combatantCount = turnOrderCount;
    QuickSortByKey_020749ac(turnOrder, 0, turnOrderCount - 1, 1);
    memset(&combatantIndices, 0, sizeof(combatantIndices));
    for (var0 = 0; var0 < combatantCount; var0++) {
        combatantIndices.combatantIndices_0_[var0] = turnOrder[var0].id_0_;
    }

    battle->unknown_8e70_ = (Struct_ov000_0215767c_8*)allocator->Allocate(0x48 * sizeof(Struct_ov000_0215767c_8));
    battle->unknown_8e80_ = 0;
    battle->pPlannedTargets_8e74_ = (Struct_ov000_0215767c_9*)allocator->Allocate(0x88 * sizeof(Struct_ov000_0215767c_9));
    battle->plannedTargetCount_8e81_ = 0;
    battle->unknown_8e78_ = (Struct_ov000_0215767c_10*)allocator->Allocate(0x48 * sizeof(Struct_ov000_0215767c_10));
    battle->unknown_8e7c_ = 0;

    for (long i = 0; i < combatantCount; i++) {
        int var18 = 0;
        if (combatantIndices.combatantIndices_0_[i] >= 0 && combatantIndices.combatantIndices_0_[i] <= 3) {
            var18 = 1;
        }
        if (var18) {
            Struct_ov000_0215ab88* partyMember = (Struct_ov000_0215ab88*)GetPartyMemberBaseByIndex_0200ff1c((GameState*)gameState, combatantIndices.combatantIndices_0_[i]);
            if (partyMember != 0) {
                Struct_ov000_0215d63c* battleCommand = GetBattleCommand_02053dc0((Struct_02053dc0*)partyMember);
                if (battleCommand != 0 && (battleCommand->unknown_4_ & 1)) {
                    Struct_ov000_02182a60 groupMemberIndices = gInitialGroupMemberIndices_ov000_02182a60;
                    signed char groupMemberCount = 0;
                    GetLeaderGroupOfMember_020dc548(combatantIndices.combatantIndices_0_[i], groupMemberIndices.unknown_0_, &groupMemberCount);
                    for (unsigned int j = 0; j < groupMemberCount; j++) {
                        Struct_ov000_0215ab88* groupMember = (Struct_ov000_0215ab88*)GetPartyMemberBaseByIndex_0200ff1c((GameState*)gameState, groupMemberIndices.unknown_0_[j]);
                        if (groupMember != 0) {
                            Struct_ov000_0215d63c* groupMemberCommand = GetBattleCommand_02053dc0((Struct_02053dc0*)groupMember);
                            if (groupMemberCommand != 0) {
                                groupMemberCommand->unknown_4_ |= 1;
                            }
                        }
                    }
                }
            }
        }
    }

    for (long i = 0; i < combatantCount; i++) {
        Struct_ov000_0215767c_10* newPlannedAction = &battle->unknown_8e78_[battle->unknown_8e7c_];
        InitBattleAction_ov000_02160030(newPlannedAction);
        newPlannedAction->actorCount_8_ = 1;
        newPlannedAction->pFirstActor_10_ = &battle->unknown_8e70_[battle->unknown_8e80_];
        InitActionActor_ov000_02157d14((Struct_ov000_02157d14*)newPlannedAction->pFirstActor_10_);
        newPlannedAction->pFirstActor_10_->unknown_20_ = combatantIndices.combatantIndices_0_[i];

        Struct_ov000_02182b04 targetIndices = gInitialActionTargetIndices_ov000_02182ba4;
        int targetCount = 0;
        int var30 = 0;
        if (combatantIndices.combatantIndices_0_[i] >= 0 && combatantIndices.combatantIndices_0_[i] <= 3) {
            var30 = 1;
        }
        if (var30) {
            Struct_ov000_0215ab88* checkedPartyMember = (Struct_ov000_0215ab88*)GetPartyMemberBaseByIndex_0200ff1c((GameState*)gameState, combatantIndices.combatantIndices_0_[i]);
            if (checkedPartyMember != 0) {
                Struct_ov000_0215d63c* checkedCommand = GetBattleCommand_02053dc0((Struct_02053dc0*)checkedPartyMember);
                if (checkedCommand != 0 && (checkedCommand->unknown_4_ & 1)) {
                    continue;
                }
            }
        }

        if (IsCombatantIncapacitated_ov000_02155f9c(battle, combatantIndices.combatantIndices_0_[i], 1) != 0) {
            newPlannedAction->unknown_0_ = 0x1f7;
        } else {
            newPlannedAction->unknown_0_ = 2;
            int var33 = 0;
            if (combatantIndices.combatantIndices_0_[i] >= 0 && combatantIndices.combatantIndices_0_[i] <= 3) {
                var33 = 1;
            }
            if (var33) {
                Struct_ov000_0215ab88* commandedPartyMember = (Struct_ov000_0215ab88*)GetPartyMemberBaseByIndex_0200ff1c((GameState*)gameState, combatantIndices.combatantIndices_0_[i]);
                if (commandedPartyMember != 0) {
                    Struct_ov000_0215d63c* chosenCommand = GetBattleCommand_02053dc0((Struct_02053dc0*)commandedPartyMember);
                    if (chosenCommand != 0) {
                        newPlannedAction->unknown_0_ = chosenCommand->unknown_0_;
                    }
                    if (newPlannedAction->unknown_0_ == 0) {
                        continue;
                    }
                    Struct_ov000_0215767c_3 tacticAI;
                    ClearTacticAI_ov024_021f73b8(&tacticAI);
                    func_ov024_021f9030(&tacticAI, battle, combatantIndices.combatantIndices_0_[i], newPlannedAction);
                    if (newPlannedAction->unknown_0_ == 0x92) {
                        int commandTargetIndex = chosenCommand->unknown_2_;
                        Struct_ov000_0215ab88* commandTarget = inline_ov000_02153aa4(commandTargetIndex);
                        if (commandTarget != 0) {
                            commandTarget->pCurrentStats_138_->unknown_2c_ = combatantIndices.combatantIndices_0_[i];
                        }
                        commandedPartyMember->pCurrentStats_138_->unknown_2a_ = chosenCommand->unknown_2_;
                        targetCount = 1;
                        targetIndices.unknown_0_[0] = chosenCommand->unknown_2_;
                    }
                }
            } else {
                int actionChoiceTiming = GetEnemyActionChoiceTiming_ov000_02159d94(battle, (short)newPlannedAction->pFirstActor_10_->unknown_20_);
                int enemyIndex = (short)newPlannedAction->pFirstActor_10_->unknown_20_;
                Struct_ov000_0215ab88* enemy = inline_ov000_0215d63c(enemyIndex);
                if (actionChoiceTiming != 2) {
                    int actionChooser;
                    ResetActionChooser_0208a910(&actionChooser);
                    newPlannedAction->unknown_0_ = ChooseEnemyAction_0208a91c(&actionChooser, battle, (unsigned short)newPlannedAction->pFirstActor_10_->unknown_20_, &targetCount, targetIndices.unknown_0_);
                    Struct_ov000_0215767c* chosenActionData = FindActionData_02079e2c((char*)actionTables, (short)newPlannedAction->unknown_0_);
                    if (chosenActionData != 0) {
                        while (chosenActionData->effectType_18_5_ == 0x22) {
                            void* monsterBattleData = FindMonsterBattleData_02070fd0((Struct_02070b6c_3*)(battle->unknown_8e18_ + 0x684), chosenActionData->unknown_2e_);
                            if (monsterBattleData != 0) {
                                ReplaceEnemyMonsterBattleData_0204887c((Struct_0204887c*)enemy, (char*)monsterBattleData);
                                enemy->pCurrentStats_138_->unknown_36_ = chosenActionData->unknown_2e_;
                            }
                            memset(targetIndices.unknown_0_, -1, sizeof(targetIndices));
                            targetCount = 0;
                            newPlannedAction->unknown_0_ = ChooseEnemyAction_0208a91c(&actionChooser, battle, (unsigned short)newPlannedAction->pFirstActor_10_->unknown_20_, &targetCount, targetIndices.unknown_0_);
                            chosenActionData = FindActionData_02079e2c((char*)actionTables, (short)newPlannedAction->unknown_0_);
                            if (chosenActionData == 0) {
                                break;
                            }
                        }
                    }
                }
                if (newPlannedAction->unknown_0_ == 0x92 || newPlannedAction->unknown_0_ == 0x3a1) {
                    Struct_ov000_0215ab88* enemyActionTarget = inline_ov000_02153aa4(targetIndices.unknown_0_[0]);
                    if (enemyActionTarget != 0) {
                        enemyActionTarget->pCurrentStats_138_->unknown_2c_ = combatantIndices.combatantIndices_0_[i];
                    }
                    enemy->pCurrentStats_138_->unknown_2a_ = targetIndices.unknown_0_[0];
                }
            }
        }

        newPlannedAction->targetCount_9_ = 0;
        for (int j = 0; j < targetCount; j++) {
            Struct_ov000_0215767c_9* plannedTarget = &battle->pPlannedTargets_8e74_[battle->plannedTargetCount_8e81_];
            InitActionTarget_ov000_02157cdc(plannedTarget);
            plannedTarget->unknown_e_ = targetIndices.unknown_0_[j];
            plannedTarget->indexCount_17_ = 1;
            AppendActionTarget_ov000_021600cc((BattleAction_ov000_0215767c_5*)newPlannedAction, (ActionTarget_ov000_0215767c_4*)plannedTarget);
            battle->plannedTargetCount_8e81_++;
        }
        battle->unknown_8e7c_++;
        battle->unknown_8e80_++;

        int extraActionCount = RollEnemyExtraActionCount_ov000_0215f57c(battle, combatantIndices.combatantIndices_0_[i]);
        for (int j = 0; j < extraActionCount; j++) {
            Struct_ov000_0215767c_10* extraPlannedAction = &battle->unknown_8e78_[battle->unknown_8e7c_];
            InitBattleAction_ov000_02160030(extraPlannedAction);
            extraPlannedAction->actorCount_8_ = 1;
            extraPlannedAction->pFirstActor_10_ = &battle->unknown_8e70_[battle->unknown_8e80_];
            InitActionActor_ov000_02157d14((Struct_ov000_02157d14*)extraPlannedAction->pFirstActor_10_);
            extraPlannedAction->pFirstActor_10_->unknown_20_ = combatantIndices.combatantIndices_0_[i];

            Struct_ov000_02182b04 extraActionTargetIndices = gInitialExtraActionTargetIndices_ov000_02182b04;
            int extraActionTargetCount = 0;
            if (IsCombatantIncapacitated_ov000_02155f9c(battle, combatantIndices.combatantIndices_0_[i], 1) != 0) {
                extraPlannedAction->unknown_0_ = 0x1f7;
            } else {
                extraPlannedAction->unknown_0_ = 2;
                int extraActionChoiceTiming = GetEnemyActionChoiceTiming_ov000_02159d94(battle, (short)extraPlannedAction->pFirstActor_10_->unknown_20_);
                Struct_ov000_0215ab88* extraActionEnemy = GetEnemyByIndex_0200fea4((GameState*)gameState, extraPlannedAction->pFirstActor_10_->unknown_20_);
                if (extraActionChoiceTiming != 2) {
                    int extraActionChooser;
                    ResetActionChooser_0208a910(&extraActionChooser);
                    extraPlannedAction->unknown_0_ = ChooseEnemyAction_0208a91c(&extraActionChooser, battle, (unsigned short)extraPlannedAction->pFirstActor_10_->unknown_20_, &extraActionTargetCount, extraActionTargetIndices.unknown_0_);
                    Struct_ov000_0215767c* extraActionData = FindActionData_02079e2c((char*)actionTables, (short)extraPlannedAction->unknown_0_);
                    if (extraActionData != 0) {
                        while (extraActionData->effectType_18_5_ == 0x22) {
                            void* extraActionMonsterBattleData = FindMonsterBattleData_02070fd0((Struct_02070b6c_3*)(battle->unknown_8e18_ + 0x684), extraActionData->unknown_2e_);
                            if (extraActionMonsterBattleData != 0) {
                                ReplaceEnemyMonsterBattleData_0204887c((Struct_0204887c*)extraActionEnemy, (char*)extraActionMonsterBattleData);
                                extraActionEnemy->pCurrentStats_138_->unknown_36_ = extraActionData->unknown_2e_;
                            }
                            memset(extraActionTargetIndices.unknown_0_, -1, sizeof(extraActionTargetIndices));
                            extraActionTargetCount = 0;
                            extraPlannedAction->unknown_0_ = ChooseEnemyAction_0208a91c(&extraActionChooser, battle, (unsigned short)extraPlannedAction->pFirstActor_10_->unknown_20_, &extraActionTargetCount, extraActionTargetIndices.unknown_0_);
                            extraActionData = FindActionData_02079e2c((char*)actionTables, (short)extraPlannedAction->unknown_0_);
                            if (extraActionData == 0) {
                                break;
                            }
                        }
                    }
                }
                if (extraPlannedAction->unknown_0_ == 0x92 || extraPlannedAction->unknown_0_ == 0x3a1) {
                    Struct_ov000_0215ab88* extraActionTarget = inline_ov000_02153aa4(extraActionTargetIndices.unknown_0_[0]);
                    if (extraActionTarget != 0) {
                        extraActionTarget->pCurrentStats_138_->unknown_2c_ = extraPlannedAction->pFirstActor_10_->unknown_20_;
                    }
                    extraActionEnemy->pCurrentStats_138_->unknown_2a_ = extraActionTargetIndices.unknown_0_[0];
                }
            }

            extraPlannedAction->targetCount_9_ = 0;
            for (int k = 0; k < extraActionTargetCount; k++) {
                Struct_ov000_0215767c_9* extraPlannedTarget = &battle->pPlannedTargets_8e74_[battle->plannedTargetCount_8e81_];
                InitActionTarget_ov000_02157cdc(extraPlannedTarget);
                extraPlannedTarget->unknown_e_ = extraActionTargetIndices.unknown_0_[k];
                extraPlannedTarget->indexCount_17_ = 1;
                AppendActionTarget_ov000_021600cc((BattleAction_ov000_0215767c_5*)extraPlannedAction, (ActionTarget_ov000_0215767c_4*)extraPlannedTarget);
                battle->plannedTargetCount_8e81_++;
            }
            battle->unknown_8e7c_++;
            battle->unknown_8e80_++;
        }
    }

    ApplyStanceActions_ov000_0215f110((char*)battle);
    ReorderPlannedActions_ov000_0215f1ac(battle);

    for (var0 = 0; var0 < battle->unknown_8e7c_; var0++) {
        Struct_ov000_0215767c_10* plannedAction = &battle->unknown_8e78_[var0];
        int actorIndex = (short)plannedAction->pFirstActor_10_->unknown_20_;
        Struct_ov000_0215ab88* actor = inline_ov000_02153aa4(actorIndex);
        if (actor == 0) {
            continue;
        }
        if (IsDead_02010088((Struct_02010088*)actor) != 0) {
            continue;
        }
        if (actor->pCurrentStats_138_->unknown_3b_2_) {
            continue;
        }
        if (HasLeftBattle_ov000_02153c0c((GameObject*)actor) != 0) {
            continue;
        }
        if (actor->pCurrentStats_138_->unknown_3b_0_) {
            continue;
        }
        int var64 = (plannedAction->pFirstActor_10_->unknown_20_ >= 0 && plannedAction->pFirstActor_10_->unknown_20_ <= 3) ? 1 : 0;
        if (!var64) {
            Struct_ov000_0215ab88* actorEnemy = inline_ov000_0215d63c((short)plannedAction->pFirstActor_10_->unknown_20_);
            if (actorEnemy != 0 && actorEnemy->isNextMonsterPending_184_ != 0) {
                continue;
            }
        }

        int var66 = HasTwocusPocus_ov000_021599dc((GameObject*)actor);
        Struct_ov000_0215767c_10* action = GetNextBattleAction_ov000_0215e9d8(battle);
        if (action == 0) {
            break;
        }
        InitBattleAction_ov000_02160030(action);
        ResolveTurnAction_ov000_0215767c(battle, plannedAction, action);
        Struct_ov000_0215d63c_3 actionRunner;
        InitActionRunner_ov024_021eb510(&actionRunner);
        InitActionRunner_ov024_021eb510(&actionRunner);
        RunBattleAction_ov024_021eb5d0(&actionRunner, battle, action, plannedAction, 0);
        if (IsCombatantIncapacitated_ov000_02155f9c(battle, combatantIndices.combatantIndices_0_[var0], 1) != 0) {
            var66 = 0;
        }
        UpdateBattleOutcomeAndActorEffects_ov000_02157d3c(battle, action, var66);
        battle->unknown_8e24_++;
        if (battle->battleOutcome_8e14_ != 0) {
            MoveActorDamageToNewAction_ov000_0215bf5c(battle, action);
            MoveActorResultsToNewAction_ov000_0215bbbc(battle, action);
            MoveActorMessagesToNewAction_ov000_0215c2d0(battle, action);
            break;
        }

        SplitOmnipotenseTargets_ov000_0215b278(battle, action);
        if (var66 == 0) {
            MoveActorDamageToNewAction_ov000_0215bf5c(battle, action);
        }
        AppendMPAbsorptionActionsToTurn_ov000_0215ae80(battle);
        RaiseFeelTheBurnTension_ov000_0215b5a0(battle, action);
        AppendRageActionsToTurn_ov000_0215ab88(battle);
        AppendSuperHighTensionAndCoupDeGraceActionsToTurn_ov000_0215b198(battle);
        if (var66 == 0) {
            MoveActorResultsToNewAction_ov000_0215bbbc(battle, action);
            MoveActorMessagesToNewAction_ov000_0215c2d0(battle, action);
        }
        EndRageAtGoneTargets_ov000_0215c4cc(battle);
        if (var66 == 0) {
            continue;
        }

        Struct_ov000_0215767c* actionData = FindActionData_02079e2c((char*)GetActionTables_020797dc(), (short)action->unknown_0_);
        int var70 = 1;
        if (actionData != 0 && (actionData->unknown_10_ & 0x400) && actionData->unknown_4_0_ != 0x1c) {
            Struct_ov000_0215767c_10* repeatedPlannedAction = &battle->unknown_8e78_[0x47];
            Struct_ov000_0215767c_10* repeatedAction = GetNextBattleAction_ov000_0215e9d8(battle);
            if (repeatedAction != 0) {
                InitBattleAction_ov000_02160030(repeatedAction);
                InitBattleAction_ov000_02160030(repeatedPlannedAction);
                repeatedAction->unknown_0_ = repeatedPlannedAction->unknown_0_ = action->unknown_0_;
                for (int j = 0; j < action->targetCount_9_; j++) {
                    Struct_ov000_0215767c_9* target = GetActionTarget_ov000_021600f8((BattleAction_ov000_0215440c*)action, j);
                    int targetCombatantIndex = target->unknown_e_;
                    Struct_ov000_0215ab88* targetCombatant = inline_ov000_02153aa4(targetCombatantIndex);
                    if (targetCombatant == 0) {
                        continue;
                    }
                    if (IsDead_02010088((Struct_02010088*)targetCombatant) != 0) {
                        continue;
                    }
                    if (HasLeftBattle_ov000_02153c0c((GameObject*)targetCombatant) != 0) {
                        break;
                    }
                    Struct_ov000_0215767c_9* repeatedPlannedTarget = &battle->pPlannedTargets_8e74_[battle->plannedTargetCount_8e81_];
                    InitActionTarget_ov000_02157cdc(repeatedPlannedTarget);
                    repeatedPlannedTarget->unknown_e_ = target->unknown_e_;
                    repeatedPlannedTarget->indexCount_17_ = 1;
                    AppendActionTarget_ov000_021600cc((BattleAction_ov000_0215767c_5*)repeatedPlannedAction, (ActionTarget_ov000_0215767c_4*)repeatedPlannedTarget);
                    battle->plannedTargetCount_8e81_++;
                }
                for (int j = 0; j < action->actorCount_8_; j++) {
                    Struct_ov000_0215767c_8* actionActor = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)action, j);
                    int actorCombatantIndex = (short)actionActor->unknown_20_;
                    Struct_ov000_0215ab88* actorCombatant = inline_ov000_02153aa4(actorCombatantIndex);
                    if (actorCombatant == 0) {
                        break;
                    }
                    if (IsDead_02010088((Struct_02010088*)actorCombatant) != 0) {
                        break;
                    }
                    if (HasLeftBattle_ov000_02153c0c((GameObject*)actorCombatant) != 0) {
                        break;
                    }
                    Struct_ov000_0215767c_8* newActor = GetNextActionActor_ov000_0215e918(battle);
                    if (newActor == 0) {
                        break;
                    }
                    memset(newActor, 0, 0x30);
                    newActor->drainedCombatantIndex_1c_ = -1;
                    newActor->pNext_30_ = 0;
                    newActor->unknown_20_ = actionActor->unknown_20_;
                    AppendActionActor_ov000_02160068((BattleAction_ov000_0215767c_7*)repeatedAction, (ActionActor_ov000_0215767c_6*)newActor);
                    battle->unknown_8e00_++;
                    newActor = &battle->unknown_8e70_[battle->unknown_8e80_];
                    memset(newActor, 0, 0x30);
                    newActor->drainedCombatantIndex_1c_ = -1;
                    newActor->pNext_30_ = 0;
                    newActor->unknown_20_ = actionActor->unknown_20_;
                    AppendActionActor_ov000_02160068((BattleAction_ov000_0215767c_7*)repeatedPlannedAction, (ActionActor_ov000_0215767c_6*)newActor);
                    battle->unknown_8e80_++;
                }
                if (repeatedPlannedAction->targetCount_9_ != 0 && action->actorCount_8_ == repeatedAction->actorCount_8_) {
                    var70 = 0;
                    Struct_ov000_0215d63c_3 repeatedActionRunner;
                    InitActionRunner_ov024_021eb510(&repeatedActionRunner);
                    InitActionRunner_ov024_021eb510(&repeatedActionRunner);
                    RunBattleAction_ov024_021eb5d0(&repeatedActionRunner, battle, repeatedAction, repeatedPlannedAction, 1);
                    UpdateBattleOutcomeAndActorEffects_ov000_02157d3c(battle, repeatedAction, 0);
                    battle->unknown_8e24_++;
                    if (battle->battleOutcome_8e14_ == 0) {
                        SplitOmnipotenseTargets_ov000_0215b278(battle, action);
                    }
                    MoveActorDamageToNewAction_ov000_0215bf5c(battle, action);
                    if (battle->battleOutcome_8e14_ == 0) {
                        AppendMPAbsorptionActionsToTurn_ov000_0215ae80(battle);
                        RaiseFeelTheBurnTension_ov000_0215b5a0(battle, repeatedAction);
                        AppendRageActionsToTurn_ov000_0215ab88(battle);
                        AppendSuperHighTensionAndCoupDeGraceActionsToTurn_ov000_0215b198(battle);
                    }
                    MoveActorResultsToNewAction_ov000_0215bbbc(battle, repeatedAction);
                    MoveActorMessagesToNewAction_ov000_0215c2d0(battle, repeatedAction);
                    if (battle->battleOutcome_8e14_ == 0) {
                        EndRageAtGoneTargets_ov000_0215c4cc(battle);
                    }
                }
            }
        }
        if (var70) {
            UpdateBattleOutcomeAndActorEffects_ov000_02157d3c(battle, action, 0);
            MoveActorDamageToNewAction_ov000_0215bf5c(battle, action);
            MoveActorResultsToNewAction_ov000_0215bbbc(battle, action);
            MoveActorMessagesToNewAction_ov000_0215c2d0(battle, action);
        }
        if (battle->battleOutcome_8e14_ != 0) {
            break;
        }
    }

    allocator->Free(battle->unknown_8e78_);
    allocator->Free(battle->pPlannedTargets_8e74_);
    allocator->Free(battle->unknown_8e70_);
    battle->unknown_8e70_ = 0;
    battle->unknown_8e80_ = 0;
    battle->pPlannedTargets_8e74_ = 0;
    battle->plannedTargetCount_8e81_ = 0;
    battle->unknown_8e78_ = 0;
    battle->unknown_8e7c_ = 0;
}
