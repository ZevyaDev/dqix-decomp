#include <globaldefs.h>

extern "C" void ReleaseDeadPartyMenuTask_ov017_021aaf08(void* task);
extern "C" int IsMusicPlaying_0209c6bc(void* manager);
extern "C" void RestartMusic_0209c5e8(void* manager);
extern "C" void SetMusicVolume_0209c2e0(void* manager, int volume, int fadeDuration);

extern int gMusicManager_02109bf4;

struct Struct_ov017_021ab010 {
    unsigned char unknown_0_[1];
    unsigned char isFinished_1_;
};

// USA: EndDeadPartyMenuTask_ov017_021ab010
extern "C" ARM void EndDeadPartyMenuTask_ov017_021ab010(void* task, int isMusicRestartAllowed) {
    ReleaseDeadPartyMenuTask_ov017_021aaf08(task);
    if (isMusicRestartAllowed) {
        if (!IsMusicPlaying_0209c6bc(&gMusicManager_02109bf4)) {
            RestartMusic_0209c5e8(&gMusicManager_02109bf4);
            SetMusicVolume_0209c2e0(&gMusicManager_02109bf4, 0x7f, 0);
        }
    }
    ((Struct_ov017_021ab010*)task)->isFinished_1_ = 1;
}
