#include <globaldefs.h>
#if defined(jpn)
#define data_ov031_02257180 data_ov031_02257960
#endif

extern int gNonBattleSoundEffectPath_020f057c;
extern int gBattleSoundEffectPath_020f0594;
extern int data_ov031_02257180;

extern "C" void OpenSoundManagerArchive_0203a974(void* manager, int filePath, void* heapMemory, int heapSize, int hasStreamPlayers);

extern "C" int SaveSoundHeapState_0203aa64(void* manager);
extern "C" int LoadSoundSet_0203aa98(void* manager, int soundSet);

// USA: LoadSoundEffectSet_0205ea20
extern "C" ARM void LoadSoundEffectSet_0205ea20(void* soundEffectManager, int soundSet) {
    char* manager = (char*)soundEffectManager;
    int path = 0;
    if (soundSet == 0x64) {
        path = (int)&gNonBattleSoundEffectPath_020f057c;
    } else if (soundSet == 0x65) {
        path = (int)&gBattleSoundEffectPath_020f0594;
    }
    if (path != 0) {
        OpenSoundManagerArchive_0203a974(manager, path, &data_ov031_02257180, 0x4b000, 0);
    }
    *(int*)(manager + 0xb0) = SaveSoundHeapState_0203aa64(manager);
    *(short*)(manager + 0xb4) = (short)soundSet;
    LoadSoundSet_0203aa98(manager, soundSet);
    int heapState = SaveSoundHeapState_0203aa64(manager);
    *(int*)(manager + 0xc0) = heapState;
    *(int*)(manager + 0xb8) = heapState;
}
