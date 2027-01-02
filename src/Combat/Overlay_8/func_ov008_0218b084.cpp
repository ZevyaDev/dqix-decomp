#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "NitroSDK/OverlayId.h"
#include "Resource/GameResources.h"

struct MenuTask_0206f81c_2;
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
struct SafeAllocator;

extern "C" void SetBattleRecordsState_ov008_02184a3c(char* battleRecords, unsigned char state);
extern "C" void UpdateBattleRecords_ov008_02184754(void* battleRecords);
extern "C" void DestroyBattleRecords_ov008_021845ac(void* battleRecords);
extern "C" void RestartMapDisplay_020dc2d0(int modeOverride);
extern "C" void ResetMenuTask_ov017_021b2174(unsigned char* node);
extern "C" void SetMenuTaskFileName_ov017_021b2ba0(MenuTask_0206f81c_2* menuTask, char* fileName);
extern "C" void SetMenuTaskSetupFunction_ov017_021b2bd0(void* menuTask, int setupFunction, int overlayId);
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2* queue, QueueNode_0201bdac* node);
extern "C" void SetupPalsMenu_ov004_0216aa70(SafeAllocator* allocator, void* menu);
extern char gPalsPastAndPresentMenuFileName_ov008_0218b594;

struct Struct_ov008_0218b084 {
    char unknown_0_[0x2a8];
    char battleRecords_2a8_[0xdb8 - 0x2a8];
    unsigned char battleRecordsState_db8_;
    char unknown_db9_[R(0xe98,0xe9c) - 0xdb9];
    signed char viewStep_e9c_;
    char unknown_e9d_[R(0xea8,0xeac) - R(0xe99,0xe9d)];
    int profileStringsLoadTaskId_eac_;
#if !defined(jpn)
    int profileScriptLoadTaskId_eb0_;
#endif
    char unknown_eb4_[R(0xeb0,0xeb8) - R(0xeac,0xeb4)];
    unsigned char isFinished_eb8_;
    char unknown_eb9_;
    unsigned char isPalsMenuRequested_eba_;
    char unknown_ebb_[R(0xeb8,0xec0) - R(0xeb3,0xebb)];
    unsigned char unknown_ec0_0_ : 1;
    unsigned char isStringListLoaded_ec0_1_ : 1;
    unsigned char unknown_ec0_2_ : 6;
};

// USA: CloseBattleRecordsDialogView_ov008_0218b084
extern "C" ARM void CloseBattleRecordsDialogView_ov008_0218b084(Struct_ov008_0218b084* battleRecordsDialog) {
    if (battleRecordsDialog->viewStep_e9c_ == 0) {
        if (!battleRecordsDialog->isStringListLoaded_ec0_1_) {
            battleRecordsDialog->viewStep_e9c_ = 2;
            return;
        }
        SetBattleRecordsState_ov008_02184a3c(battleRecordsDialog->battleRecords_2a8_, 0xd);
        battleRecordsDialog->viewStep_e9c_ = battleRecordsDialog->viewStep_e9c_ + 1;
        return;
    }
    if (battleRecordsDialog->viewStep_e9c_ == 1) {
        UpdateBattleRecords_ov008_02184754(battleRecordsDialog->battleRecords_2a8_);
        if (battleRecordsDialog->battleRecordsState_db8_ != 0xe) {
            return;
        }
        DestroyBattleRecords_ov008_021845ac(battleRecordsDialog->battleRecords_2a8_);
        battleRecordsDialog->viewStep_e9c_ = battleRecordsDialog->viewStep_e9c_ + 1;
        return;
    }
    if (battleRecordsDialog->viewStep_e9c_ != 2) {
        return;
    }
    void* gameResources = GetGameResources();
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    backgroundLoader->RemoveTask(battleRecordsDialog->profileStringsLoadTaskId_eac_);
#if !defined(jpn)
    backgroundLoader->RemoveTask(battleRecordsDialog->profileScriptLoadTaskId_eb0_);
    battleRecordsDialog->profileStringsLoadTaskId_eac_ = -1;
    battleRecordsDialog->profileScriptLoadTaskId_eb0_ = -1;
#endif
    unsigned short* priorityControlRegister = (unsigned short*)0x4001008;
    priorityControlRegister[0] = (priorityControlRegister[0] & ~3) | 1;
    priorityControlRegister[1] = (priorityControlRegister[1] & ~3) | 2;
    priorityControlRegister[2] = (priorityControlRegister[2] & ~3);
    RestartMapDisplay_020dc2d0(0);
    if (battleRecordsDialog->isPalsMenuRequested_eba_ != 0) {
        Queue_0201bdac_2* taskQueue;
        unsigned char* menuTask = *(unsigned char**)((char*)gameResources + R(0x392c,0x3b4c));
        taskQueue = *(Queue_0201bdac_2**)((char*)gameResources + R(0x34ec,0x36fc));
        ResetMenuTask_ov017_021b2174(menuTask);
        SetMenuTaskFileName_ov017_021b2ba0((MenuTask_0206f81c_2*)menuTask, &gPalsPastAndPresentMenuFileName_ov008_0218b594);
        SetMenuTaskSetupFunction_ov017_021b2bd0(menuTask, (int)SetupPalsMenu_ov004_0216aa70, OVERLAY_ID(4));
        AppendToQueue_020469b4(taskQueue, (QueueNode_0201bdac*)menuTask);
    }
    battleRecordsDialog->isFinished_eb8_ = 1;
}
