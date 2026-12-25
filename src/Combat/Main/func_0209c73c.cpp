#include <globaldefs.h>

extern "C" void StopSequence_0203ac10(void* manager, void* handle, int fadeDuration);
extern "C" void RestoreSoundHeapState_0203aa80(void* manager, int heapState);
extern "C" int LoadSequenceDependencies_0203ab6c(void* manager, void* sequenceIndex);
extern "C" void RestartMusic_0209c5e8(void* manager);
extern "C" int LoadSequence_0203aaf8(void* manager, void* sequenceIndex, int* heapState);
struct MusicManager_0203aba8;
extern "C" int PlaySequence_0203aba8(struct MusicManager_0203aba8* manager, void* sequenceIndex, void* handle);
extern "C" void SetMusicVolume_0209c2e0(void* manager, int volume, int fadeDuration);

struct Struct_02109bf4_5 {
    char unknown_0_[0xb0];
    int musicState_b0_;               // 0xb0
    int heapState_b4_;             // 0xb4
    short musicIndex_b8_;             // 0xb8
    short battleMusicIndex_ba_;               // 0xba
    void* unknown_bc_;                 // 0xbc
    void* battleMusicHandle_c0_;                   // 0xc0
    void* jingleHandle_c4_;                     // 0xc4
    unsigned char unknown_c8_;              // 0xc8
    unsigned char unknown_c9_;                // 0xc9
    short unknown_ca_;                          // 0xca
    unsigned char unknown_cc_;                    // 0xcc
    unsigned char volume_cd_;                      // 0xcd
    short jingleIndex_ce_;                                // 0xce
};

// USA: StopJingleAndResumeMusic_0209c73c
extern "C" ARM void StopJingleAndResumeMusic_0209c73c(struct Struct_02109bf4_5* manager) {
    if (manager->jingleIndex_ce_ < 0) return;
    StopSequence_0203ac10(manager, (void*)&manager->jingleHandle_c4_, 0);
    manager->jingleIndex_ce_ = -1;
    if (manager->musicState_b0_ == 1) {
        if (manager->heapState_b4_ > 0) {
            RestoreSoundHeapState_0203aa80(manager, manager->heapState_b4_);
        }
        LoadSequenceDependencies_0203ab6c(manager, (void*)(int)manager->musicIndex_b8_);
        RestartMusic_0209c5e8(manager);
        SetMusicVolume_0209c2e0(manager, manager->volume_cd_, 0);
        return;
    }
    if (manager->musicState_b0_ != 2) return;
    if (manager->heapState_b4_ > 0) {
        RestoreSoundHeapState_0203aa80(manager, manager->heapState_b4_);
    }
    LoadSequence_0203aaf8(manager, (void*)(int)manager->battleMusicIndex_ba_, 0);
    PlaySequence_0203aba8((struct MusicManager_0203aba8*)manager, (void*)(int)manager->battleMusicIndex_ba_, &manager->battleMusicHandle_c0_);
    SetMusicVolume_0209c2e0(manager, manager->volume_cd_, 0);
}
