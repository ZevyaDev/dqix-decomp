#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

#if defined(jpn)
#include "GameState/GameState.h"
#include "Resource/GameResources.h"
#include "std_library_functions.h"

struct Struct_ov026_021ddf78_2 {
    unsigned short unknown_0_;
    unsigned char unknown_2_[8];
    unsigned char unknown_a_0_ : 4;
    unsigned char unknown_a_4_ : 4;
    unsigned char unknown_b_[0xd];
};

struct Struct_ov026_021ddf78_3 {
    short unknown_0_;
    short unknown_2_;
    char unknown_4_[4];
};

struct Struct_ov026_021ddf78_4 {
    unsigned char unknown_0_;
    unsigned char unknown_1_0_ : 4;
    unsigned char unknown_1_4_ : 2;
    unsigned char unknown_1_6_ : 2;
    unsigned char unknown_2_[2];
    Struct_ov026_021ddf78_2 unknown_4_[3];
    Struct_ov026_021ddf78_3 unknown_4c_[4];
};

struct Struct_ov026_021ddf78_5 {
    char unknown_0_[0x81b0];
    Struct_ov026_021ddf78_4 unknown_81b0_;
    char unknown_821c_[0xc74 - sizeof(Struct_ov026_021ddf78_4)];
    int unknown_8e24_;
    char unknown_8e28_[0x21];
    unsigned char unknown_8e49_;
};

struct Struct_ov026_021ddf78_6 {
    char unknown_0_[8];
    unsigned short unknown_8_;
};

struct Struct_ov026_021ddf78_7 {
    char unknown_0_[0x868];
    int unknown_868_;
    char unknown_86c_[0x1730 - 0x86c];
    int unknown_1730_;
    int unknown_1734_;
    char unknown_1738_[0x1789 - 0x1738];
    unsigned char unknown_1789_;
    char unknown_178a_[0x17e1 - 0x178a];
    unsigned char unknown_17e1_;
    unsigned char unknown_17e2_;
};

struct Struct_ov026_021ddf78_8 {
    char unknown_0_[0x148];
    char* unknown_148_;
};

struct Struct_ov026_021ddf78_9 {
    char unknown_0_[0xc];
    int unknown_c_;
};

struct Struct_ov026_021ddf78_10 {
    char unknown_0_[0x1c];
    const char* unknown_1c_[2];
    const char* unknown_24_[2];
    char unknown_2c_[0x20];
};

struct Struct_ov026_021ddf78_11 {
    char unknown_0_[0x955];
    unsigned char unknown_955_;
};

struct Struct_02010088;
struct Struct_ov026_021d8ba0_10;

extern "C" Struct_ov026_021ddf78_7* GetMessageWindow_020421a0();
extern "C" void ClearMessageParams_02046380(Struct_ov026_021ddf78_7*);
extern "C" Struct_ov026_021ddf78_8* GetEnemyByIndex_0200fea4(GameState*, int);
extern "C" int IsDead_02010088(Struct_02010088*);
extern "C" int HasLeftBattle_ov026_021dd3c4(Struct_ov026_021d8ba0_10*);
extern "C" void SetMessageString_02046574(Struct_ov026_021ddf78_7*, int, char*);
extern "C" Struct_ov026_021ddf78_9* func_ov017_021b8478(void*);
extern "C" void* func_ov017_021b8468(void*);
extern "C" void* GetBattleUI_ov000_02160f08(void*);
extern "C" int func_02070094();
extern "C" const char** FindMonsterData_0206f4f0(int, int);
extern "C" int CollectAllEnemyCombatantIndices_ov000_0215ec1c(Struct_ov026_021ddf78_5*, short*, int, int);
extern "C" void StartMessage_0204500c(Struct_ov026_021ddf78_7*, const char*, int);
extern "C" void SetMessageWindowRect_02042b98(Struct_ov026_021ddf78_7*, int, int, int, int);
extern "C" void __clear(void*, int);

extern "C" const Struct_ov026_021ddf78_10 _ZZ23inline_ov026_021d8ba0_2vE1s;
extern const char data_ov026_021df56b[];
extern const char data_ov026_021df587[];
extern const char data_ov026_021df5bc[];
extern const char data_ov026_021df5db[];
extern const char data_ov026_021df5fa[];
extern const char data_ov026_021df601[];
extern const char data_ov026_021df60e[];
extern const char data_ov026_021df61b[];
extern const char data_ov026_021df62e[];
extern const char gSurpriseMessageCloseTag_ov026_jpn_021df639[];
extern const char gEncounterMessageCloseTag_ov026_jpn_021df64a[];

// JPN: StartBattleOpeningMessage_ov026_021dd8a8
extern "C" ARM void StartBattleOpeningMessage_ov026_021dd8a8(Struct_ov026_021ddf78_5* battle, Struct_ov026_021ddf78_6* battleSetup) {
    char message[0xc8];
    char enemySideName[0x28];
    short combatantIndices[8];
    unsigned short groupMonsterIds[3];
    GameState* gameState = GameState::GetInstance();
    Struct_ov026_021ddf78_7* messageWindow = GetMessageWindow_020421a0();
    if (battle->unknown_8e24_ != 0) {
        return;
    }
    ClearMessageParams_02046380(messageWindow);
    Struct_ov026_021ddf78_4* encounter = &battle->unknown_81b0_;
    int enemyNameCount = 0;
    Struct_ov026_021ddf78_2* enemyGroup = encounter->unknown_4_;
    for (int groupIndex = 0; groupIndex < encounter->unknown_1_4_; enemyGroup++, groupIndex++) {
        int var10 = 0;
        for (int i = 0; i < enemyNameCount; i++) {
            if (enemyGroup->unknown_0_ == groupMonsterIds[i] || enemyGroup->unknown_0_ == 0) {
                var10 = 1;
                break;
            }
        }
        if (var10) {
            continue;
        }
        groupMonsterIds[enemyNameCount] = enemyGroup->unknown_0_;
        for (int j = 0; j < enemyGroup->unknown_a_0_; j++) {
            Struct_ov026_021ddf78_8* enemy = GetEnemyByIndex_0200fea4(gameState, enemyGroup->unknown_2_[j] + 0xc0);
            if (enemy == 0 || IsDead_02010088((Struct_02010088*)enemy) || HasLeftBattle_ov026_021dd3c4((Struct_ov026_021d8ba0_10*)enemy)) {
                continue;
            }
            if (enemy->unknown_148_ == 0) {
                continue;
            }
            SetMessageString_02046574(messageWindow, enemyNameCount, enemy->unknown_148_ + 0x2c);
            enemyNameCount++;
            break;
        }
    }

    GameResources* gameResources = GetGameResources();
    void* var15 = 0;
    Struct_ov026_021ddf78_9* currentSetup = 0;
    int scriptedBattleId = -1;
    if (gameResources != 0) {
        var15 = gameResources->unknown_ptr_3718;
    }
    if (var15 != 0) {
        currentSetup = func_ov017_021b8478(var15);
    }
    if (currentSetup != 0) {
        scriptedBattleId = currentSetup->unknown_c_;
    }

    switch (enemyNameCount) {
    case 1:
        strcpy(message, data_ov026_021df56b);
        break;
    case 2:
        strcpy(message, data_ov026_021df587);
        break;
    default:
        if (scriptedBattleId == 0x36 || scriptedBattleId == 0x43 || scriptedBattleId == 0x50) {
            strcpy(message, data_ov026_021df5bc);
        } else {
            strcpy(message, data_ov026_021df5db);
        }
        break;
    }

    __clear(enemySideName, 0x28);
    Struct_ov026_021ddf78_4* encounterForName = &battle->unknown_81b0_;
    int monsterTable = func_02070094();
    if (encounterForName->unknown_1_6_ == 1) {
        int i = 0;
        Struct_ov026_021ddf78_3* monsterKind = encounterForName->unknown_4c_;
        for (; i < 4; monsterKind++, i++) {
            const char** monsterData = FindMonsterData_0206f4f0(monsterTable, monsterKind->unknown_2_);
            if (monsterData != 0) {
                if (CollectAllEnemyCombatantIndices_ov000_0215ec1c(battle, combatantIndices, 8, 0) <= 1) {
                    strcpy(enemySideName, *monsterData);
                } else {
                    sprintf(enemySideName, data_ov026_021df5fa, *monsterData);
                }
                break;
            }
        }
    } else {
        GameResources* gameResourcesForName = GetGameResources();
        Struct_ov026_021ddf78_9* currentSetupForName;
        void* battleManagerForName;
        battleManagerForName = 0;
        currentSetupForName = 0;
        int scriptedBattleIdForName = -1;
        if (gameResourcesForName != 0) {
            battleManagerForName = gameResourcesForName->unknown_ptr_3718;
        }
        if (battleManagerForName != 0) {
            currentSetupForName = func_ov017_021b8478(battleManagerForName);
        }
        if (currentSetupForName != 0) {
            scriptedBattleIdForName = currentSetupForName->unknown_c_;
        }
        if (scriptedBattleIdForName == 0x36 || scriptedBattleIdForName == 0x43 || scriptedBattleIdForName == 0x50) {
            strcpy(enemySideName, data_ov026_021df601);
        } else {
            strcpy(enemySideName, data_ov026_021df60e);
        }
    }

    if (battle->unknown_8e49_ == 1) {
        strcat(message, data_ov026_021df61b);
        strcat(message, enemySideName);
        Struct_ov026_021ddf78_11* surpriseBattleUI = (Struct_ov026_021ddf78_11*)GetBattleUI_ov000_02160f08(func_ov017_021b8468(var15));
        unsigned char var30 = battleSetup->unknown_8_ % 2;
        if (surpriseBattleUI != 0) {
            surpriseBattleUI->unknown_955_ = var30;
        }
        strcat(message, _ZZ23inline_ov026_021d8ba0_2vE1s.unknown_24_[var30]);
    } else if (battle->unknown_8e49_ == 2) {
        strcat(message, data_ov026_021df62e);
        strcat(message, enemySideName);
        strcat(message, _ZZ23inline_ov026_021d8ba0_2vE1s.unknown_1c_[battleSetup->unknown_8_ % 2]);
    }
    if (battle->unknown_8e49_ != 0) {
        strcat(message, gSurpriseMessageCloseTag_ov026_jpn_021df639);
    } else {
        strcat(message, gEncounterMessageCloseTag_ov026_jpn_021df64a);
    }
    StartMessage_0204500c(messageWindow, message, 0);
    messageWindow->unknown_17e1_ = 0;
    messageWindow->unknown_1730_ = 0xc;
    messageWindow->unknown_1734_ = 0x12;
    SetMessageWindowRect_02042b98(messageWindow, 0xc, 0x80, 0x100, 0x40);
    messageWindow->unknown_17e2_ = 0;
    messageWindow->unknown_1789_ |= 2;
    messageWindow->unknown_868_ = 1;
}
#endif
