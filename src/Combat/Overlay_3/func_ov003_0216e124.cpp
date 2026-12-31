#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Input/Input.h"

extern "C" int UpdateTextWindowManager_0205d0e0(void* windowManager, int ticks);
extern "C" int FindTouchHeldLayoutGroup_ov023_021e2868(void* layout);

struct Struct_ov003_0217f5c0 { unsigned int unknown_0_[16]; };
extern struct Struct_ov003_0217f5c0 gGuestMenuStateHandlers_ov003_0217f5c0;
struct Struct_020e6d5c_17 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };
extern struct Struct_020e6d5c_17 gNullMemberFunctionPointer_020e6d5c;
struct Struct_ov003_0216e124 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };

struct Struct_ov003_0216e124_2 {
    char unknown_0_[1];
    signed char state_1_;
    char unknown_2_[0xc - 2];
    short touchedGroupId_c_;
    short pressedGroupId_e_;
    char unknown_10_[0x3c - 0x10];
    void* pWindowManager_3c_;
    char unknown_40_[0xd4 - 0x40];
    void* pLayout_d4_;
};

// USA: UpdateGuestList_ov003_0216e124
extern "C" ARM int UpdateGuestList_ov003_0216e124(struct Struct_ov003_0216e124_2* guestList) {
    unsigned int ticks = GameState::GetInstance()->GetTickCount();
    if (guestList->pWindowManager_3c_ != 0) {
        UpdateTextWindowManager_0205d0e0(guestList->pWindowManager_3c_, ticks);
    }
    if (guestList->pLayout_d4_ != 0) {
        guestList->touchedGroupId_c_ = (short)FindTouchHeldLayoutGroup_ov023_021e2868(guestList->pLayout_d4_);
        if (g_touchInput.pressed_ != 0) {
            guestList->pressedGroupId_e_ = guestList->touchedGroupId_c_;
        } else {
            guestList->pressedGroupId_e_ = 0;
        }
    }

    struct Struct_ov003_0217f5c0 stateHandlers;
    stateHandlers = gGuestMenuStateHandlers_ov003_0217f5c0;
    struct Struct_020e6d5c_17* nullHandler = &gNullMemberFunctionPointer_020e6d5c;
    unsigned int nullThisAdjustment = nullHandler->thisAdjustment_4_;
    unsigned int nullHandlerAddress = nullHandler->handlerAddress_0_;
    ((struct Struct_ov003_0216e124*)&stateHandlers)[7].thisAdjustment_4_ = nullThisAdjustment;
    ((struct Struct_ov003_0216e124*)&stateHandlers)[7].handlerAddress_0_ = nullHandlerAddress;

    signed char state = guestList->state_1_;
    struct Struct_ov003_0216e124* stateMethods = (struct Struct_ov003_0216e124*)&stateHandlers;
    if (stateMethods[state].handlerAddress_0_ == 0) return 0;
    struct Struct_ov003_0216e124* stateMethod = &stateMethods[state];
    void* adjustedThis = (char*)guestList + ((int)stateMethod->thisAdjustment_4_ >> 1);
    void (*handlerFunction)(void*);
    if (stateMethod->thisAdjustment_4_ & 1) {
        handlerFunction = (void(*)(void*))(*(void**)((char*)*(void**)adjustedThis + stateMethod->handlerAddress_0_));
    } else {
        handlerFunction = (void(*)(void*))stateMethod->handlerAddress_0_;
    }
    handlerFunction(adjustedThis);
    return 1;
}
