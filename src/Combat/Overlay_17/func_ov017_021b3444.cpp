#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"

struct Struct_ov017_021b3444;
extern "C" unsigned char IsPartyMemberModelReloadPending_ov017_021b354c(Struct_ov017_021b3444* partyMember);
extern "C" void GetPartyMemberModelParts_02072afc(int memberIndex, int* partObjectIndices, short* partModelIds);

extern int gItemDataPath_020f2a38;
extern int data_020f2a30;

struct Struct_ov017_021b3444_2 {
    unsigned char unknown_0_[8];
    short memberIndex_8_;
    unsigned char unknown_a_;
    unsigned char loadFlags_b_;
    unsigned char unknown_c_[4];
    int loadTaskId_10_;
};

// USA: QueuePartyMemberEquipmentDataLoad_ov017_021b3444
extern "C" ARM int QueuePartyMemberEquipmentDataLoad_ov017_021b3444(struct Struct_ov017_021b3444_2* task) {
    GameState* gameState = GameState::GetInstance();
    int loader = (int)BackgroundLoader::GetInstance();
    GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, task->memberIndex_8_);
    if (partyMemberBase != 0) {
        if (IsPartyMemberModelReloadPending_ov017_021b354c((Struct_ov017_021b3444*)partyMemberBase) != 0) {
#if defined(jpn)
            task->loadTaskId_10_ = ((BackgroundLoader*)(loader))->QueueLoadGP1((const char*)(gItemDataPath_020f2a38), (SafeAllocator*)(0));
#else
            task->loadTaskId_10_ = ((BackgroundLoader*)(loader))->QueueLoadFileInGP2((const char*)(gItemDataPath_020f2a38), (const char*)(data_020f2a30), (SafeAllocator*)(0));
#endif
            return 1;
        }
    }

    int partObjectIndices[11];
    short partModelIds[11];
    GetPartyMemberModelParts_02072afc(task->memberIndex_8_, partObjectIndices, partModelIds);
    int isFullReload = task->loadFlags_b_ & 1;

    int i;
    for (i = 0; i < 0xb; i++) {
        GameObject* part = gameState->GetGameObjectByIndex(partObjectIndices[i]);
        if (part == 0) {
            continue;
        }
        short* modelIdPointer = &part->obj3D_.unknown_2_;
        if (isFullReload) {
            *modelIdPointer = -1;
        }
        short partModelId = partModelIds[i];
        short loadedModelId = *modelIdPointer;
        if (partModelId == loadedModelId) {
            continue;
        }
#if defined(jpn)
        task->loadTaskId_10_ = ((BackgroundLoader*)(loader))->QueueLoadGP1((const char*)(gItemDataPath_020f2a38), (SafeAllocator*)(0));
#else
        task->loadTaskId_10_ = ((BackgroundLoader*)(loader))->QueueLoadFileInGP2((const char*)(gItemDataPath_020f2a38), (const char*)(data_020f2a30), (SafeAllocator*)(0));
#endif
        return 1;
    }
    return 0;
}
