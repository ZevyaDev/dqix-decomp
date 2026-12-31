#include <globaldefs.h>
#include <NitroSDK/Matrix.h>

int fix32sin(int);
int fix32abs(int);

struct Struct_02015cd0 {
    char unknown_0_[0xe];
    short lidAngle_e_;
    unsigned short stateTimer_10_;
    char unknown_12_[6];
    unsigned char isClosedAfterOpening_18_;
};

// USA: AdvanceChestLidSettling_02015cd0
extern "C" ARM int AdvanceChestLidSettling_02015cd0(Struct_02015cd0* chest) {
    if (chest->isClosedAfterOpening_18_ == 0) {
        unsigned short previousTimer = chest->stateTimer_10_;
        int swingDuration = 0xbff4;
        if ((float)previousTimer <= (float)swingDuration / 4096.0f) {
            int squaredTimer = (chest->stateTimer_10_ * chest->stateTimer_10_) << 12;
            int squaredTimerFactor = fix32_Divide(-0x800, 0x8fee0);
            chest->lidAngle_e_ = FIX32_MULTIPLY(squaredTimerFactor, squaredTimer) + 0x4800;
            chest->stateTimer_10_ = chest->stateTimer_10_ + 1;
        } else {
            int bounceEnd = 0x17fe8;
            if ((float)previousTimer <= (float)bounceEnd / 4096.0f) {
                int bounceTime = (int)(4096.0f * ((float)previousTimer - (float)swingDuration / 4096.0f));
                int damping = 0x1000 - fix32_Divide(bounceTime, 0x17fe8);
                int angularSpeed = fix32_Divide(0xc90f, 0x17fe8);
                int phaseAngle = FIX32_MULTIPLY(angularSpeed, bounceTime);
                if (phaseAngle > 0x647a) phaseAngle = 0x647a;
                int bounceOffset = FIX32_MULTIPLY(fix32sin(phaseAngle), 0x101);
                chest->lidAngle_e_ = FIX32_MULTIPLY(bounceOffset, damping) + 0x4000;
                chest->stateTimer_10_ = chest->stateTimer_10_ + 1;
            } else {
                return 1;
            }
        }
    } else if (chest->isClosedAfterOpening_18_ == 1) {
        if (chest->stateTimer_10_ == 0) {
            int closingStep = FIX32_MULTIPLY(0x647a - chest->lidAngle_e_, 0x333);
            chest->lidAngle_e_ += closingStep;
            if (fix32abs(closingStep) < 4) {
                chest->lidAngle_e_ = 0x647a;
                chest->stateTimer_10_ = chest->stateTimer_10_ + 1;
                return 1;
            }
        } else {
            return 1;
        }
    }
    return 0;
}
