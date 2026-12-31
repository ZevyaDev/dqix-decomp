#include <globaldefs.h>
#include <NitroSDK/Matrix.h>

struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);
int fix32sin(int);
extern int gSoundEffectManager_02108760;

struct Struct_02015ae4 {
    char unknown_0_[0xe];
    unsigned short lidAngle_e_;
    unsigned short stateTimer_10_;
};

// USA: AdvanceChestLidOpening_02015ae4
extern "C" ARM int AdvanceChestLidOpening_02015ae4(Struct_02015ae4* chest) {
    unsigned short previousTimer = chest->stateTimer_10_;
    int swingDuration = 0xbff4;
    if ((float)previousTimer <= (float)swingDuration / 4096.0f) {
        if (previousTimer == 0) PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 13, 0);
        else if (previousTimer == 16) PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 14, 0);
        unsigned int swingTimer = chest->stateTimer_10_;
        int squaredTimer = (chest->stateTimer_10_ * swingTimer) << 12;
        int squaredTimerFactor = fix32_Divide(-7290, 0x8fee0);
        chest->lidAngle_e_ = FIX32_MULTIPLY(squaredTimerFactor, squaredTimer) + 0x647a;
        chest->stateTimer_10_ = chest->stateTimer_10_ + 1;
    } else {
        unsigned int bounceTimer = chest->stateTimer_10_;
        int bounceStart = 0xbff4;
        int bounceTime = (int)(4096.0f * ((float)chest->stateTimer_10_ - (float)bounceStart / 4096.0f));
        int bounceEnd = 0x17fe8;
        if ((float)bounceTimer <= (float)bounceEnd / 4096.0f) {
            int damping = 0x1000 - fix32_Divide(bounceTime, 0x17fe8);
            int angularSpeed = fix32_Divide(0xc90f, 0x17fe8);
            int phaseAngle = FIX32_MULTIPLY(angularSpeed, bounceTime);
            if (phaseAngle > 0x647a) phaseAngle = 0x647a;
            int bounceOffset = FIX32_MULTIPLY(fix32sin(phaseAngle), -0x101);
            chest->lidAngle_e_ = FIX32_MULTIPLY(bounceOffset, damping) + 0x4800;
            chest->stateTimer_10_ = chest->stateTimer_10_ + 1;
        } else {
            chest->lidAngle_e_ = 0x4800;
            return 1;
        }
    }
    return 0;
}
