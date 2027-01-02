#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "Util/Random.h"
#include "Input/Input.h"
#include "Resource/StringList.h"

struct Struct_ov000_0217df08 { char* pSingularText_0_; char* pPluralText_4_; unsigned int grammar_8_; };

struct Struct_ov000_0217df08_2 {
    char unknown_0_[0xa];
    unsigned short level_a_0_ : 7;
    unsigned short unknown_a_7_ : 9;
};

struct Struct_ov000_0217df08_6 {
    char unknown_0_[0x144];
    Struct_ov000_0217df08_2* pMonsterData_144_;
};

struct Struct_ov000_0217df08_7 {
    char unknown_0_[0xc];
    short currHP_c_;
};

struct Struct_ov000_0217df08_8 {
    char unknown_0_[0x10];
    void* pTargetNoun_10_;
    char unknown_14_[0x20 - 0x14];
    Struct_ov000_0217df08* pEnemyTargetNoun_20_;
    char unknown_24_[0x30 - 0x24];
    signed char battleMemberCount_30_;
    signed char livingMemberCount_31_;
    char unknown_32_[0x5c - 0x32];
    char* pTextBuffer_5c_;
    char* pWorkBuffer_60_;
    char unknown_64_[0x998 - 0x64];
    int isOpen_998_;
};

struct Struct_ov000_0217df08_9 {
    char unknown_0_[0xb8];
    char stringList_b8_[0x90c - 0xb8];
    int loadTaskId_90c_;
    char unknown_910_[0x950 - 0x910];
    int turnCount_950_;
    unsigned char surpriseSide_954_;
    unsigned char surpriseMessageVariant_955_;
    char unknown_956_[0x1d3c - 0x956];
    int enemyCombatantIndices_1d3c_[8];
    char unknown_1d5c_[0x1d60 - 0x1d5c];
    signed char windowStack_1d60_[8];
    signed char windowStackTop_1d68_;
    char unknown_1d69_[0x1d70 - 0x1d69];
    unsigned char messageStep_1d70_;
    char unknown_1d71_;
    unsigned short flags_1d72_;
};

extern "C" Struct_ov000_0217df08_8* GetMessageWindow_020421a0();
extern "C" Struct_ov000_0217df08_7* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" int IsPanelMemberDead_ov000_02171a60(void*);
extern "C" void InitNoun_020e46c4(void*);
struct Struct_0201099c_3;
extern "C" void* memset(void* dst, int value, unsigned int length);
extern "C" int sprintf(char* buffer, const char* format, ...);
extern "C" Struct_ov000_0217df08_6* GetEnemyByIndex_0200fea4(GameState*, int);
extern "C" void InitEnemyNoun_020e4ce8(Struct_ov000_0217df08*, Struct_ov000_0217df08_6*, int);
extern "C" int PickEnemyStatusStringIndex_ov000_0217ff34(void* battleUI, int enemyIndex, int* rageTargetIndex);
extern "C" void ClearMessageParams_02046380(Struct_ov000_0217df08_8*);
extern "C" void InitPartyMemberNoun_020e4bf4(void*, int);
extern "C" void AppendText_02042058(char*, const char*);
extern "C" void func_02046608(Struct_ov000_0217df08_8*, int, char*, char*, int, int, unsigned char);
extern "C" void __clear(void*, int);
extern "C" void CopyNameWithoutSuffixLetter_ov000_0217aa08(char*, char*);
extern "C" void CopyNoun_020e4f18(Struct_ov000_0217df08*, Struct_ov000_0217df08*, int);
#if !defined(jpn)
extern "C" void StartMessage_0204500c(Struct_ov000_0217df08_8*, char*, int, int);
#endif
extern "C" void CloseMessageWindow_02043124(Struct_ov000_0217df08_8*);
extern "C" void ResetMessageWindow_02043204(char*);
#if !defined(jpn)
extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(Struct_ov000_0217df08_9* battleUI, int panelCount, int enemyTargetCount);
#endif
#if !defined(jpn)
extern "C" void RebuildBattleMenuWindowText_ov000_02176e3c(Struct_ov000_0217df08_9* battleUI, int panel, int windowId, int panelCount, int enemyTargetCount, int hasCursorMark);
#endif

extern const char gEnemyStatusMessagePath_ov000_02184070[];
extern const char gEnemyStatusMessageFileName_ov000_0218408a[];

#if defined(jpn)
struct Struct_ov000_0217df08_3 {
    char unknown_0_[0x144];
    Struct_ov000_0217df08_2* pMonsterData_144_;
    char unknown_148_[0x14c - 0x148];
    char name_14c_[1];
};

struct Struct_ov000_0217df08_4 {
    char unknown_0_[0x28];
    char* pTextBuffer_28_;
    char* pWorkBuffer_2c_;
    char unknown_30_[0x868 - 0x30];
    int isOpen_868_;
};

struct Struct_ov000_0217df08_5 {
    char unknown_0_[0xb8];
    char stringList_b8_[0x90c - 0xb8];
    int loadTaskId_90c_;
    char unknown_910_[0x950 - 0x910];
    int turnCount_950_;
    unsigned char surpriseSide_954_;
    unsigned char surpriseMessageVariant_955_;
    char unknown_956_[0x1f74 - 0x956];
    int enemyCombatantIndices_1f74_[8];
    char unknown_1f94_[0x1f98 - 0x1f94];
    signed char windowStack_1f98_[8];
    signed char windowStackTop_1fa0_;
    char unknown_1fa1_[0x1fa8 - 0x1fa1];
    unsigned char messageStep_1fa8_;
    char unknown_1fa9_;
    unsigned short flags_1faa_;
};

struct Struct_02046574_2;
extern "C" void SetMessageString_02046574(Struct_02046574_2*, int, char*);
extern "C" void func_020474a8(Struct_ov000_0217df08_4*, int, char*, char*);
extern "C" void StartMessage_0204500c(Struct_ov000_0217df08_4*, char*, int);
extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(Struct_ov000_0217df08_5* battleUI, int panelCount, int enemyTargetCount);
extern "C" void RebuildBattleMenuWindowText_ov000_02176e3c(Struct_ov000_0217df08_5* battleUI, int panel, int windowId, int panelCount, int enemyTargetCount, int hasCursorMark);
extern const char gEnemyStatusMessagePath_ov000_jpn_021851cc[];

// USA: UpdateEnemyStatusMessage_ov000_0217df08
extern "C" ARM void UpdateEnemyStatusMessage_ov000_0217df08(Struct_ov000_0217df08_5* battleUI, int panelCount, int enemyTargetCount) {
    GameState* gameState = GameState::GetInstance();
    Struct_ov000_0217df08_4* messageWindow = (Struct_ov000_0217df08_4*)GetMessageWindow_020421a0();
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();

    if (battleUI->messageStep_1fa8_ == 0) {
        if (battleUI->loadTaskId_90c_ >= 0) {
            backgroundLoader->RemoveTask(battleUI->loadTaskId_90c_);
            battleUI->loadTaskId_90c_ = -1;
        }
        battleUI->loadTaskId_90c_ = backgroundLoader->QueueLoadFile(gEnemyStatusMessagePath_ov000_jpn_021851cc, 0);
        battleUI->messageStep_1fa8_++;
    } else if (battleUI->messageStep_1fa8_ == 1) {
        if (backgroundLoader->GetTaskStatus(battleUI->loadTaskId_90c_) != 0) {
            void* fileData;
            unsigned int fileSize;
            backgroundLoader->GetLoadedFileByID(battleUI->loadTaskId_90c_, &fileData, &fileSize);
            if (fileData != 0) {
                const char* pageBreakText = ((StringList*)((Struct_0201099c_3*)battleUI->stringList_b8_))->GetString(6);
                char* textBuffer = messageWindow->pTextBuffer_28_;
                char* workBuffer = messageWindow->pWorkBuffer_2c_;
                memset(textBuffer, 0, 0x800);
                memset(workBuffer, 0, 0x800);
                int highestLevel = -1;
                char* highestLevelEnemyName = 0;
                int hasStatusMessage;
                int candidateSlot;
                int enemyTargetSlot;
                Struct_ov000_0217df08_3* enemy;
                int statusStringIndex;
                Struct_ov000_0217df08_2* monsterData;
                for (candidateSlot = 0; candidateSlot < enemyTargetCount; candidateSlot++) {
                    Struct_ov000_0217df08_3* candidateEnemy = (Struct_ov000_0217df08_3*)GetEnemyByIndex_0200fea4(gameState, battleUI->enemyCombatantIndices_1f74_[candidateSlot]);
                    if (candidateEnemy != 0) {
                        monsterData = candidateEnemy->pMonsterData_144_;
                        if (monsterData == 0) {
                            return;
                        }
                        if (highestLevel < monsterData->level_a_0_) {
                            highestLevel = monsterData->level_a_0_;
                            highestLevelEnemyName = candidateEnemy->name_14c_;
                        }
                    }
                }
                hasStatusMessage = 0;
                for (enemyTargetSlot = 0; enemyTargetSlot < enemyTargetCount; enemyTargetSlot++) {
                    enemy = (Struct_ov000_0217df08_3*)GetEnemyByIndex_0200fea4(gameState, battleUI->enemyCombatantIndices_1f74_[enemyTargetSlot]);
                    if (enemy != 0) {
                        int rageTargetIndex = -1;
                        statusStringIndex = PickEnemyStatusStringIndex_ov000_0217ff34(battleUI, battleUI->enemyCombatantIndices_1f74_[enemyTargetSlot], &rageTargetIndex);
                        if (statusStringIndex >= 0) {
                            char* targetMemberName = 0;
                            GameObject* targetMember = gameState->GetPartyMemberByIndex(rageTargetIndex);
                            if (targetMember != 0) {
                                targetMemberName = *(char**)((char*)targetMember + 0x134);
                            }
                            ClearMessageParams_02046380((Struct_ov000_0217df08_8*)messageWindow);
                            SetMessageString_02046574((Struct_02046574_2*)messageWindow, 0, enemy->name_14c_);
                            SetMessageString_02046574((Struct_02046574_2*)messageWindow, 1, targetMemberName);
                            if (hasStatusMessage != 0) {
                                AppendText_02042058(workBuffer, pageBreakText);
                            }
                            hasStatusMessage = 1;
                            memset(textBuffer, 0, 0x800);
                            GetStringFromNAT((char*)(textBuffer), (void*)(fileData), fileSize, statusStringIndex);
                            AppendText_02042058(workBuffer, textBuffer);
                            memset(textBuffer, 0, 0x800);
                            func_020474a8(messageWindow, 0xc, workBuffer, textBuffer);
                            memset(workBuffer, 0, 0x800);
                            sprintf(workBuffer, textBuffer);
                        }
                    }
                }
                if (hasStatusMessage == 0) {
                    short defaultStringIndex = 0;
                    defaultStringIndex = defaultStringIndex + (NextRandomMax(GetBTRandom(), 100) & 1);
                    if (battleUI->turnCount_950_ == 0 && battleUI->surpriseSide_954_ == 1) {
                        defaultStringIndex = battleUI->surpriseMessageVariant_955_ + 0x3c;
                    }
                    if (enemyTargetCount > 1) {
                        defaultStringIndex = defaultStringIndex + 2;
                    }
                    char enemyName[0x40];
                    __clear(enemyName, 0x40);
                    if (highestLevelEnemyName != 0) {
                        CopyNameWithoutSuffixLetter_ov000_0217aa08(highestLevelEnemyName, enemyName);
                    }
                    ClearMessageParams_02046380((Struct_ov000_0217df08_8*)messageWindow);
                    SetMessageString_02046574((Struct_02046574_2*)messageWindow, 2, enemyName);
                    GetStringFromNAT((char*)(workBuffer), (void*)(fileData), fileSize, defaultStringIndex);
                    func_020474a8(messageWindow, 0xc, workBuffer, textBuffer);
                }
                StartMessage_0204500c(messageWindow, textBuffer, 0);
                messageWindow->isOpen_868_ = 1;
            }
            backgroundLoader->RemoveTask(battleUI->loadTaskId_90c_);
            battleUI->loadTaskId_90c_ = -1;
            battleUI->messageStep_1fa8_++;
        }
    } else if (battleUI->messageStep_1fa8_ == 2) {
        if (messageWindow->isOpen_868_ == 0 || g_keyManager.TestKeysPressed(0x800) != 0) {
            CloseMessageWindow_02043124((Struct_ov000_0217df08_8*)messageWindow);
            ResetMessageWindow_02043204((char*)messageWindow);
            battleUI->messageStep_1fa8_ = 0;
            battleUI->windowStack_1f98_[battleUI->windowStackTop_1fa0_] = 0;
            battleUI->windowStackTop_1fa0_ = battleUI->windowStackTop_1fa0_ - 1;
            ConfigureBattleMenuCursors_ov000_0217c638(battleUI, panelCount, enemyTargetCount);
            battleUI->flags_1faa_ |= 0x100;
            RebuildBattleMenuWindowText_ov000_02176e3c(battleUI, 0, 1, panelCount, enemyTargetCount, 0);
        }
    }
}
#else
// USA: UpdateEnemyStatusMessage_ov000_0217df08
extern "C" ARM void UpdateEnemyStatusMessage_ov000_0217df08(Struct_ov000_0217df08_9* battleUI, int panelCount, int enemyTargetCount) {
    GameState* gameState = GameState::GetInstance();
    Struct_ov000_0217df08_8* messageWindow = GetMessageWindow_020421a0();
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();

    if (battleUI->messageStep_1d70_ == 0) {
        if (battleUI->loadTaskId_90c_ >= 0) {
            backgroundLoader->RemoveTask(battleUI->loadTaskId_90c_);
            battleUI->loadTaskId_90c_ = -1;
        }
        battleUI->loadTaskId_90c_ = backgroundLoader->QueueLoadFileInGP2(gEnemyStatusMessagePath_ov000_02184070, gEnemyStatusMessageFileName_ov000_0218408a, 0);
        battleUI->messageStep_1d70_++;
    } else if (battleUI->messageStep_1d70_ == 1) {
        if (backgroundLoader->GetTaskStatus(battleUI->loadTaskId_90c_) != 0) {
            void* fileData;
            unsigned int fileSize;
            backgroundLoader->GetLoadedFileByID(battleUI->loadTaskId_90c_, &fileData, &fileSize);
            if (fileData != 0) {
                signed char battleMemberCount = 0;
                signed char livingMemberCount = 0;
                for (int i = 0; i < 4; i++) {
                    Struct_ov000_0217df08_7* panel = FindPartyMemberPanel_ov000_02161318(battleUI, i);
                    if (panel != 0) {
                        battleMemberCount++;
                        if (!IsPanelMemberDead_ov000_02171a60(panel)) {
                            if (panel->currHP_c_ != 0) {
                                livingMemberCount++;
                            }
                        }
                    }
                }
                Struct_ov000_0217df08 targetNoun;
                Struct_ov000_0217df08 enemyNoun;
                Struct_ov000_0217df08 sourceNoun;
                InitNoun_020e46c4(&targetNoun);
                InitNoun_020e46c4(&enemyNoun);
                const char* pageBreakText = ((StringList*)((Struct_0201099c_3*)battleUI->stringList_b8_))->GetString(6);
                char* textBuffer = messageWindow->pTextBuffer_5c_;
                char* workBuffer = messageWindow->pWorkBuffer_60_;
                memset(textBuffer, 0, 0x960);
                memset(workBuffer, 0, 0x960);
                int highestLevel = -1;
                int candidateSlot;
                int enemyTargetSlot;
                int hasStatusMessage;
                int statusStringIndex;
                Struct_ov000_0217df08_2* monsterData;
                for (candidateSlot = 0; candidateSlot < enemyTargetCount; candidateSlot++) {
                    Struct_ov000_0217df08_6* candidateEnemy = GetEnemyByIndex_0200fea4(gameState, battleUI->enemyCombatantIndices_1d3c_[candidateSlot]);
                    if (candidateEnemy != 0) {
                        monsterData = candidateEnemy->pMonsterData_144_;
                        if (monsterData == 0) {
                            return;
                        }
                        if (highestLevel < monsterData->level_a_0_) {
                            InitEnemyNoun_020e4ce8(&enemyNoun, candidateEnemy, 1);
                            InitEnemyNoun_020e4ce8(&sourceNoun, candidateEnemy, 0);
                            highestLevel = monsterData->level_a_0_;
                        }
                    }
                }
                hasStatusMessage = 0;
                for (enemyTargetSlot = 0; enemyTargetSlot < enemyTargetCount; enemyTargetSlot++) {
                    Struct_ov000_0217df08_6* enemy = GetEnemyByIndex_0200fea4(gameState, battleUI->enemyCombatantIndices_1d3c_[enemyTargetSlot]);
                    if (enemy != 0) {
                        int rageTargetIndex = -1;
                        statusStringIndex = PickEnemyStatusStringIndex_ov000_0217ff34(battleUI, battleUI->enemyCombatantIndices_1d3c_[enemyTargetSlot], &rageTargetIndex);
                        if (statusStringIndex >= 0) {
                            ClearMessageParams_02046380(messageWindow);
                            InitEnemyNoun_020e4ce8(&enemyNoun, enemy, 1);
                            InitEnemyNoun_020e4ce8(&sourceNoun, enemy, 0);
                            InitPartyMemberNoun_020e4bf4(&targetNoun, rageTargetIndex);
                            messageWindow->pEnemyTargetNoun_20_ = &enemyNoun;
                            messageWindow->pTargetNoun_10_ = &targetNoun;
                            if (hasStatusMessage != 0) {
                                AppendText_02042058(workBuffer, pageBreakText);
                            }
                            hasStatusMessage = 1;
                            memset(textBuffer, 0, 0x960);
                            GetStringFromNAT((char*)(textBuffer), (void*)(fileData), fileSize, statusStringIndex);
                            AppendText_02042058(workBuffer, textBuffer);
                            memset(textBuffer, 0, 0x960);
                            messageWindow->battleMemberCount_30_ = battleMemberCount;
                            messageWindow->livingMemberCount_31_ = livingMemberCount;
                            func_02046608(messageWindow, 0xc, workBuffer, textBuffer, 0xe3, 0, 1);
                            memset(workBuffer, 0, 0x960);
                            sprintf(workBuffer, textBuffer);
                        }
                    }
                }
                if (hasStatusMessage == 0) {
                    short defaultStringIndex = 0;
                    defaultStringIndex = defaultStringIndex + (NextRandomMax(GetBTRandom(), 100) & 1);
                    if (battleUI->turnCount_950_ == 0 && battleUI->surpriseSide_954_ == 1) {
                        defaultStringIndex = battleUI->surpriseMessageVariant_955_ + 0x3c;
                    }
                    if (enemyTargetCount > 1) {
                        defaultStringIndex = defaultStringIndex + 2;
                    }
                    ClearMessageParams_02046380(messageWindow);
                    char singularText[0x80];
                    __clear(singularText, 0x80);
                    char pluralText[0x80];
                    __clear(pluralText, 0x80);
                    CopyNameWithoutSuffixLetter_ov000_0217aa08(enemyNoun.pSingularText_0_, singularText);
                    CopyNameWithoutSuffixLetter_ov000_0217aa08(enemyNoun.pPluralText_4_, pluralText);
                    enemyNoun.pSingularText_0_ = singularText;
                    enemyNoun.pPluralText_4_ = pluralText;
                    CopyNoun_020e4f18(&sourceNoun, &enemyNoun, 2);
                    enemyNoun.grammar_8_ &= ~0x80000000;
                    messageWindow->pEnemyTargetNoun_20_ = &enemyNoun;
                    GetStringFromNAT((char*)(workBuffer), (void*)(fileData), fileSize, defaultStringIndex);
                    messageWindow->battleMemberCount_30_ = battleMemberCount;
                    messageWindow->livingMemberCount_31_ = livingMemberCount;
                    func_02046608(messageWindow, 0xc, workBuffer, textBuffer, 0xe3, 0, 1);
                }
                messageWindow->battleMemberCount_30_ = battleMemberCount;
                messageWindow->livingMemberCount_31_ = livingMemberCount;
                StartMessage_0204500c(messageWindow, textBuffer, 0, 0xe3);
                messageWindow->isOpen_998_ = 1;
                messageWindow->battleMemberCount_30_ = -1;
            }
            backgroundLoader->RemoveTask(battleUI->loadTaskId_90c_);
            battleUI->loadTaskId_90c_ = -1;
            battleUI->messageStep_1d70_++;
        }
    } else if (battleUI->messageStep_1d70_ == 2) {
        if (messageWindow->isOpen_998_ == 0 || g_keyManager.TestKeysPressed(0x800) != 0) {
            CloseMessageWindow_02043124(messageWindow);
            ResetMessageWindow_02043204((char*)messageWindow);
            battleUI->messageStep_1d70_ = 0;
            battleUI->windowStack_1d60_[battleUI->windowStackTop_1d68_] = 0;
            battleUI->windowStackTop_1d68_ = battleUI->windowStackTop_1d68_ - 1;
            ConfigureBattleMenuCursors_ov000_0217c638(battleUI, panelCount, enemyTargetCount);
            battleUI->flags_1d72_ |= 0x100;
            RebuildBattleMenuWindowText_ov000_02176e3c(battleUI, 0, 1, panelCount, enemyTargetCount, 0);
        }
    }
}
#endif
