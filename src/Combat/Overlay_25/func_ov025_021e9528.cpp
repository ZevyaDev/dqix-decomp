#include <globaldefs.h>

extern "C" int IsBattleMessageQueueIdle_ov025_021ed2f4(void* messageQueue);

// USA: IsBACTPlaybackFinished_ov025_021e9528
extern "C" ARM int IsBACTPlaybackFinished_ov025_021e9528(char* bactResources) {
    if (*(int*)(bactResources + 4) != 0) {
        return 0;
    }
    return IsBattleMessageQueueIdle_ov025_021ed2f4(bactResources + 0x1e8 + 0x400) != 0;
}
