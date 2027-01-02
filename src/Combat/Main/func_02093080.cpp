#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void ClearCallToArmsState_0200fb40(void* gameState);
extern "C" void SendCallToArmsState_02092d60(void* callToArms, int isCallToArmsActive);

struct Struct_02093080 {
    char unknown_0_[0x34];
    unsigned char step_34_;
    unsigned char subStep_35_;
};

// USA: UpdateCallToArmsSend_02093080
extern "C" ARM void UpdateCallToArmsSend_02093080(struct Struct_02093080* callToArms) {
    GameState* gameState = GameState::GetInstance();
    unsigned char subStep = callToArms->subStep_35_;
    if (subStep == 0) {
        ClearCallToArmsState_0200fb40(gameState);
        SendCallToArmsState_02092d60(callToArms, 1);
        callToArms->subStep_35_++;
        return;
    }
    if (subStep == 1) {
        callToArms->step_34_ = 2;
        callToArms->subStep_35_ = 0;
    }
}
