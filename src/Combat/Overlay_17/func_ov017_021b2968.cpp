#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "Resource/GameResources.h"
#include "Graphics/VRAMStaging.h"


#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_02046708 func_02047528
#endif

extern "C" int GetMessageWindowStagingBuffer_020429d4(void);
extern "C" void* func_020d6c00(void);
struct GlobalFlags_02012de8;
extern "C" int func_02046708(struct GlobalFlags_02012de8* globalFlags, unsigned int mask);
void SetMainBrightness(GameResources*, int, int);
void SetBrightness(GameResources*, int, int);
extern "C" void EnablePlayerControl_020397c0(void* object);

struct Struct_ov017_021b2968 {
    unsigned char unknown_0_;
    unsigned char isFinished_1_;
    char unknown_2_[0x36];
    unsigned int flags_38_;
};

// USA: FinishMenuTask_ov017_021b2968
extern "C" ARM int FinishMenuTask_ov017_021b2968(struct Struct_ov017_021b2968* menuTask) {
    GameResources* gameResources = GetGameResources();

    unsigned int isScreenReset = (menuTask->flags_38_ << 28) >> 31;
    if (isScreenReset) {
        void* stagingBuffer = (void*)GetMessageWindowStagingBuffer_020429d4();
        memset(stagingBuffer, 0, 0x800);
        StageMemoryToVRAM(VRAMSubregion_MainBG1Screen, stagingBuffer, 0, 0x800, true, false);
        StageMemoryToVRAM(VRAMSubregion_MainBG2Screen, stagingBuffer, 0, 0x800, true, false);
        StageMemoryToVRAM(VRAMSubregion_MainBG3Screen, stagingBuffer, 0, 0x800, true, false);
        StageMemoryToVRAM(VRAMSubregion_MainBG1Character, stagingBuffer, 0, 0x20, true, false);
        StageMemoryToVRAM(VRAMSubregion_MainBG2Character, stagingBuffer, 0, 0x20, true, false);
        StageMemoryToVRAM(VRAMSubregion_MainBG3Character, stagingBuffer, 0, 0x20, true, false);

        struct GlobalFlags_02012de8* globalFlags = (struct GlobalFlags_02012de8*)func_020d6c00();
        if (!func_02046708(globalFlags, 1) && !func_02046708(globalFlags, 0x40)) {
            SetMainBrightness((GameResources*)gameResources, 0, 0x28);
        } else {
            SetBrightness((GameResources*)gameResources, 0, 0x28);
        }
    }

    GameState* gameState = GameState::GetInstance();
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (currentLeader) {
        EnablePlayerControl_020397c0(currentLeader);
    }

    menuTask->isFinished_1_ = 1;
    return 8;
}
