#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov003_021727c8_236 = 0xe8 };
#else
enum { Enum_ov003_021727c8_236 = 0xec };
#endif


struct Struct_ov003_021727c8 {
    char unknown_0_[Enum_ov003_021727c8_236];
    unsigned char state_ec_;
    unsigned char subScreenState_ed_;
};

typedef void (Struct_ov003_021727c8::*Type_ov003_021727c8)();

struct Struct_ov003_0217fa20 {
    Type_ov003_021727c8 handlers_0_[7];
};

extern "C" const Struct_ov003_0217fa20 gCanvassingStateHandlers_ov003_0217fa20;
extern "C" const Struct_ov003_0217fa20 gNamePlateSubScreenStateHandlers_ov003_0217fa58;
extern "C" Type_ov003_021727c8 gNullMemberFunctionPointer_020e6d5c;

// USA: UpdateCanvassingScreen_ov003_021727c8
extern "C" ARM bool UpdateCanvassingScreen_ov003_021727c8(Struct_ov003_021727c8* canvassingScreen) {
    GameState::GetInstance()->GetTickCount();
    bool hasNoStateHandler = false;
    bool hasNoSubScreenStateHandler = false;
    Struct_ov003_0217fa20 stateHandlers = gCanvassingStateHandlers_ov003_0217fa20;
    Type_ov003_021727c8 nullHandler = gNullMemberFunctionPointer_020e6d5c;
    stateHandlers.handlers_0_[6] = nullHandler;
    Struct_ov003_0217fa20 subScreenStateHandlers = gNamePlateSubScreenStateHandlers_ov003_0217fa58;
    subScreenStateHandlers.handlers_0_[6] = nullHandler;
    if (stateHandlers.handlers_0_[canvassingScreen->state_ec_] != 0) {
        (canvassingScreen->*stateHandlers.handlers_0_[canvassingScreen->state_ec_])();
    } else {
        hasNoStateHandler = true;
    }
    if (subScreenStateHandlers.handlers_0_[canvassingScreen->subScreenState_ed_] != 0) {
        (canvassingScreen->*subScreenStateHandlers.handlers_0_[canvassingScreen->subScreenState_ed_])();
    } else {
        hasNoSubScreenStateHandler = true;
    }
    if (hasNoStateHandler && hasNoSubScreenStateHandler) {
        return false;
    }
    return true;
}
