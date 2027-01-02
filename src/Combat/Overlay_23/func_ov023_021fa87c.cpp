#include <globaldefs.h>

struct Struct_020e6d5c_4 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };
extern struct Struct_020e6d5c_4 gNullMemberFunctionPointer_020e6d5c;

struct Struct_ov023_021fd944 { unsigned int stateMethodWords_0_[8]; };
extern struct Struct_ov023_021fd944 gInitialOBJSpriteSetMenuObjectStateMethods_ov023_021fd944;

struct Struct_ov023_021fa87c { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };

// USA: RunSpriteSetMenuObjectState_ov023_021fa87c
extern "C" ARM int RunSpriteSetMenuObjectState_ov023_021fa87c(void* object, void* menu) {
    struct Struct_ov023_021fd944 stateMethods;
    stateMethods = gInitialOBJSpriteSetMenuObjectStateMethods_ov023_021fd944;
    unsigned int nullThisAdjustment = gNullMemberFunctionPointer_020e6d5c.thisAdjustment_4_;
    unsigned int nullHandlerAddress = gNullMemberFunctionPointer_020e6d5c.handlerAddress_0_;
    stateMethods.stateMethodWords_0_[7] = nullThisAdjustment;
    stateMethods.stateMethodWords_0_[6] = nullHandlerAddress;
    struct Struct_ov023_021fa87c* stateMethodEntries = (struct Struct_ov023_021fa87c*)&stateMethods;

    int state = *(int*)((char*)object + 0x1c);
    struct Struct_ov023_021fa87c* stateMethod = &stateMethodEntries[state];
    void* adjustedThis = (char*)object + ((int)stateMethod->thisAdjustment_4_ >> 1);
    void* stateFunction;
    if (stateMethod->thisAdjustment_4_ & 1) {
        stateFunction = *(void**)((char*)*(void**)adjustedThis + stateMethod->handlerAddress_0_);
    } else {
        stateFunction = (void*)stateMethod->handlerAddress_0_;
    }
    int nextState = ((int(*)(void*, void*))stateFunction)(adjustedThis, menu);
    *(int*)((char*)object + 0x1c) = nextState;
    return nextState;
}
