#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Resource/StringList.h"

struct Struct_ov000_0216fd38;
struct Struct_ov000_0216fdf8;
struct Struct_ov000_0216fd80;
struct BattleAction_ov000_0215440c_2;
struct BattleAction_ov000_0215440c;
struct ActionResult_ov000_0215feb4;
struct ActionActor_ov000_02160094;
struct ActionResult_ov000_0215feb4;
struct ActionTarget_ov000_021600f8 {
    ActionResult_ov000_0215feb4* unknown_0_[3];
    short unknown_c_;
    short unknown_e_[3];
    unsigned char redirectKinds_14_[3];
    unsigned char indexCount_17_;
    unsigned char unknown_18_[3];
    unsigned char unknown_1b_[5];
    ActionTarget_ov000_021600f8* pNext_20_;
};
struct Struct_ov025_021e9fc4;
extern "C" void* GetBattleScene_ov000_02160130();
extern "C" void* GetCurrentBattleAction_ov000_02160f20(void*);
extern "C" int IsStringFileLoaded_ov000_0216fd38(Struct_ov000_0216fd38*);
extern "C" void AddActionMessage_ov000_0216fdf8(Struct_ov000_0216fdf8*, int);
extern "C" void LoadListedActionMessages_ov000_0216fd80(Struct_ov000_0216fd80*, int);
extern "C" ActionActor_ov000_02160094* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2*, int);
extern "C" ActionTarget_ov000_021600f8* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c*, int);
extern "C" ActionResult_ov000_0215feb4* GetActorResult_ov000_0215feb4(char*, int, int);
extern "C" void* GetActionResultMessage_ov000_0215fe2c(void*, int);
extern "C" void* GetTargetResult_ov000_0215fff4(void*, int, int);
extern "C" void SetBattleMessageQueueItemName_ov025_021ed324(void*, const char*);
extern "C" void UpdateBattleMessageQueue_ov025_021ed634(Struct_ov025_021e9fc4*);

static inline unsigned char* inline_ov025_021e9fc4(ActionTarget_ov000_021600f8* arg0) { return arg0->redirectKinds_14_; }

// USA: UpdateActionMessageLoadAndQueue_ov025_021e9fc4
// KEEP-NAME: UpdateActionMessageLoadAndQueue_ov025_021e9fc4
extern "C" ARM void UpdateActionMessageLoadAndQueue_ov025_021e9fc4(char* bactResources) {
    if ((*(unsigned char*)(bactResources + 0x87c)) == 0) {
        BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
        if ((*(int*)(bactResources + 0x880)) >= 0) {
            if (backgroundLoader->GetTaskStatus((*(int*)(bactResources + 0x880))) != 0) {
                void* fileData = 0;
                unsigned int fileSize = 0;
                backgroundLoader->GetLoadedFileByID((*(int*)(bactResources + 0x880)), &fileData, &fileSize);
                if (fileData != 0) {
                    GetStringFromNAT((char*)((bactResources + 0x83c)), (void*)(fileData), (unsigned int)fileSize, (short)(*(int*)(bactResources + 0x884)));
                }
                SetBattleMessageQueueItemName_ov025_021ed324((bactResources + 0x5e8), (bactResources + 0x83c));
#if !defined(jpn)
                *(short*)(bactResources + 0x794) = (*(int*)(bactResources + 0x884));
#endif
                backgroundLoader->RemoveTask((*(int*)(bactResources + 0x880)));
                (*(int*)(bactResources + 0x880)) = -1;
                (*(unsigned char*)(bactResources + 0x87c)) = 1;
            }
        } else (*(unsigned char*)(bactResources + 0x87c)) = 1;
    }
    if (*(unsigned char*)(bactResources + 0x839) != 0) {
        if ((*(unsigned char*)(bactResources + 0x87c)) != 0) UpdateBattleMessageQueue_ov025_021ed634((Struct_ov025_021e9fc4*)(bactResources + 0x5e8));
    } else if (((int*)(bactResources + 0x10))[(unsigned char)bactResources[0x30]] != 0 &&
               IsStringFileLoaded_ov000_0216fd38((Struct_ov000_0216fd38*)(bactResources + 0x798)) != 0) {
        unsigned char* action = (unsigned char*)GetCurrentBattleAction_ov000_02160f20(GetBattleScene_ov000_02160130());
        AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), ((short*)(action + 0x18))[0]);
        AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), ((short*)(action + 0x18))[1]);
        AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), ((short*)(action + 0x18))[2]);
        AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), ((short*)(action + 0x18))[3]);
        AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), ((short*)(action + 0x18))[4]);
        AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), ((short*)(action + 0x18))[5]);
        AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), ((short*)(action + 0x18))[6]);
        AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), 0x7e);
        AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), 0x7f);
        if ((unsigned short)((short*)(action + 0x18))[0] == 0xfa) AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), 0x1e0);
        for (int i = 0; i < action[8]; i++) {
            ActionActor_ov000_02160094* actor = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)action, i);
            if (actor == 0) continue;
            for (int j = 0; j < 6; j++) {
                for (int k = 0; k < *((unsigned char*)actor + 0x26 + j); k++) {
                    ActionResult_ov000_0215feb4* result = GetActorResult_ov000_0215feb4((char*)actor, k, (unsigned char)j);
                    if (result == 0) continue;
                    for (int i = 0; i < *((unsigned char*)result + 0x1f); i++) {
                        short* message = (short*)GetActionResultMessage_ov000_0215fe2c(result, i);
                        if (message != 0) AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), *message);
                    }
                }
            }
        }
        for (int i = 0; i < action[9]; i++) {
            ActionTarget_ov000_021600f8* target = GetActionTarget_ov000_021600f8((BattleAction_ov000_0215440c*)action, i);
            if (target == 0) continue;
            unsigned char* redirectKinds;
            for (int j = 1; j < target->indexCount_17_; j++) {
                redirectKinds = inline_ov025_021e9fc4(target);
                int redirectKind = redirectKinds[j];
                if (redirectKind == 3) AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), 0x1b8);
                else if (redirectKind == 1) {
                    int messageId = 0xaa;
                    int previousTargetIndex = target->unknown_e_[j - 1];
                    int isPreviousTargetParty = 0;
                    if (previousTargetIndex >= 0) isPreviousTargetParty = previousTargetIndex <= 3;
                    if (isPreviousTargetParty) messageId = 0xa9;
                    AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), (short)messageId);
                } else if (!(redirectKind != 8 && redirectKind != 7 && redirectKind != 6)) AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), 0x7e);
                else if (!(redirectKind != 4 && redirectKind != 5)) AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), 0x142);
                else if (redirectKind == 10) AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), 0x143);
                else if (redirectKind == 2) {
                    int messageId = 0x29;
                    int previousTargetIndex = target->unknown_e_[j - 1];
                    int isPreviousTargetParty = 0;
                    if (previousTargetIndex >= 0) isPreviousTargetParty = previousTargetIndex <= 3;
                    if (isPreviousTargetParty) messageId = 0x28;
                    AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), (short)messageId);
                }
            }
            for (int j = 0; j < 3; j++) {
                for (int k = 0; k < target->unknown_18_[j]; k++) {
                    ActionResult_ov000_0215feb4* result = (ActionResult_ov000_0215feb4*)GetTargetResult_ov000_0215fff4(target, k, (unsigned char)j);
                    if (result == 0) continue;
                    for (int i = 0; i < *((unsigned char*)result + 0x1f); i++) {
                        short* message = (short*)GetActionResultMessage_ov000_0215fe2c(result, i);
                        if (message != 0) AddActionMessage_ov000_0216fdf8((Struct_ov000_0216fdf8*)(bactResources + 0x798), *message);
                    }
                }
            }
        }
        LoadListedActionMessages_ov000_0216fd80((Struct_ov000_0216fd80*)(bactResources + 0x798), ((int*)(bactResources + 0x10))[(unsigned char)bactResources[0x30]]);
    }
}
