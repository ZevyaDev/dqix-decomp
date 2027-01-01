#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "std_library_functions.h"

struct Struct_ov025_021eb46c {
    char unknown_0_[0x20];
    unsigned short combatantIndex_20_;
};

struct Struct_ov025_021eb46c_2 {
    char unknown_0_[8];
    unsigned char actorCount_8_;
};

struct Struct_ov025_021eb46c_3 {
    char unknown_0_[0x56b];
    unsigned char npcCompanionKind_56b_0_ : 4;
};

struct Struct_ov025_021eb46c_4 {
#if defined(jpn)
    char unknown_0_[0x144];
#else
    char unknown1_0_[0x150];
#endif
    Struct_ov025_021eb46c_3* pPartyMemberData_150_;
};

struct Struct_ov025_021eb46c_5 {
    unsigned char recordType_0_;
    unsigned char unknown_1_;
    unsigned short objectIndex_2_;
    unsigned short resourceId_4_;
    char unknown_6_[2];
    Struct_ov025_021eb46c_5* unknown_8_;
};

struct Struct_ov025_021e9778 {
    char unknown_0_[0x10];
    SafeAllocator* pAllocators_10_[8];
    unsigned char resourceLevel_30_;
    char unknown_31_[0x1c4 - 0x31];
    unsigned int flags_1c4_;
    int step_1c8_;
    int loadTaskId_1cc_;
    int unknown_1d0_;
    int unknown_1d4_;
    Struct_ov025_021eb46c_5* unknown_1d8_;
};

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
extern "C" void FormatPartyMemberAnimationName_02072c9c(int memberIndex, char* animationName);
struct BattleAction_ov000_0215440c_2;
extern "C" Struct_ov025_021eb46c* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2*, int);
struct Struct_ov025_021e267c_3;
struct Struct_ov025_021e267c_2;
extern "C" void AddBACTResourceRecord_ov025_021e8bac(Struct_ov025_021e267c_2*, Struct_ov025_021e267c_3*);

extern char gCompanionMagicAnimationPath_ov025_021ef8fc[];
extern char gCharacterMagicAnimationFileNameFormat_ov025_021ef916[];
extern char gCharacterAnimationArchivePath_ov025_021ef91f[];
extern Struct_ov025_021e9778* gBACTState_ov025_021ef994;

// USA: UpdateBACTMagicAnimationLoad_ov025_021eb46c
extern "C" ARM int UpdateBACTMagicAnimationLoad_ov025_021eb46c(Struct_ov025_021e9778* bactResources) {
    char animationName[20];
    char fileName[20];
    ObjectArchiveLoadInfo loadInfo;
    void* fileData;
    unsigned int fileSize;

    if (bactResources->flags_1c4_ & 2) {
        BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
        int objectIndex;
        SafeAllocator* allocator = bactResources->pAllocators_10_[bactResources->resourceLevel_30_];

        if (bactResources->step_1c8_ == 0) {
            Struct_ov025_021eb46c_2* action = (Struct_ov025_021eb46c_2*)GetCurrentBattleAction_ov000_02160f20(GetBattleScene_ov000_02160130());
            bactResources->loadTaskId_1cc_ = -1;
            if (action->actorCount_8_ == 1 && GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)action, 0) != NULL) {
                int combatantIndex = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)action, 0)->combatantIndex_20_;
                Struct_ov025_021eb46c_4* partyMember = (Struct_ov025_021eb46c_4*)GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), combatantIndex);
                bool var11;
                if (combatantIndex >= 0 && combatantIndex <= 3) {
                    var11 = true;
                } else {
                    var11 = false;
                }
                if (var11 && partyMember != NULL) {
                    int npcCompanionKind = partyMember->pPartyMemberData_150_ != NULL ? partyMember->pPartyMemberData_150_->npcCompanionKind_56b_0_ : 0;
                    if (npcCompanionKind == 1) {
                        sprintf(fileName, gCompanionMagicAnimationPath_ov025_021ef8fc);
                        bactResources->loadTaskId_1cc_ = backgroundLoader->QueueLoadFile(fileName, allocator);
                    } else {
                        FormatPartyMemberAnimationName_02072c9c(combatantIndex, animationName);
                        sprintf(fileName, gCharacterMagicAnimationFileNameFormat_ov025_021ef916, animationName);
                        bactResources->loadTaskId_1cc_ = backgroundLoader->QueueLoadFileInGP2(gCharacterAnimationArchivePath_ov025_021ef91f, fileName, allocator);
                    }
                }
            }
            if (bactResources->loadTaskId_1cc_ < 0) {
                bactResources->flags_1c4_ &= ~2;
                return 0;
            }
            bactResources->step_1c8_++;
        } else if (backgroundLoader->GetTaskStatus(bactResources->loadTaskId_1cc_) != 0) {
            backgroundLoader->GetLoadedFileByID(bactResources->loadTaskId_1cc_, &fileData, &fileSize);
            if (fileData != NULL) {
                void* action = GetCurrentBattleAction_ov000_02160f20(GetBattleScene_ov000_02160130());
                if (GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)action, 0) != NULL) {
                    objectIndex = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)action, 0)->combatantIndex_20_;
                    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), objectIndex);
                    if (partyMember != NULL) {
                        Struct_ov025_021eb46c_5* record = (Struct_ov025_021eb46c_5*)allocator->Allocate(sizeof(Struct_ov025_021eb46c_5));
                        if (record != NULL) {
                            loadInfo.unk_0 = 0;
                            loadInfo.fileData = fileData;
                            loadInfo.unk_8 = fileSize;
                            loadInfo.unk_10 = 0;
                            loadInfo.unk_14 = 0;
                            loadInfo.unk_18 = 0;
                            loadInfo.packageID = 0;
                            loadInfo.allocator = allocator;
                            loadInfo.packageID = gBACTState_ov025_021ef994->resourceLevel_30_ + 4;
                            partyMember->obj3D_.LoadFromCCHROrCMOTArchive(&loadInfo, NULL);
                            record->recordType_0_ = 0;
                            record->objectIndex_2_ = objectIndex;
                            record->resourceId_4_ = loadInfo.packageID;
                            AddBACTResourceRecord_ov025_021e8bac((Struct_ov025_021e267c_2*)bactResources, (Struct_ov025_021e267c_3*)record);
                        }
                    }
                }
            }
            backgroundLoader->RemoveTask(bactResources->loadTaskId_1cc_);
            memset(&bactResources->step_1c8_, 0, 0x10);
            bactResources->flags_1c4_ &= ~2;
            return 0;
        }
        return 1;
    }
    return 0;
}
