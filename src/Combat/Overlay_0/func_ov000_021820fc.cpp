#include <globaldefs.h>

struct Struct_ov000_021820fc { unsigned char chainLevel_0_; unsigned char previousChainLevel_1_; short appearTimer_2_; short hideTimer_4_; };

// USA: ClearChainDisplayState_ov000_021820fc
extern "C" ARM void ClearChainDisplayState_ov000_021820fc(struct Struct_ov000_021820fc* displayState) {
    displayState->chainLevel_0_ = 0;
    displayState->previousChainLevel_1_ = 0;
    displayState->appearTimer_2_ = 0;
    displayState->hideTimer_4_ = 0;
}
