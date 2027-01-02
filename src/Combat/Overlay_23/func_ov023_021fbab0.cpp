#include <globaldefs.h>

struct Struct_020e6d5c_5 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };
extern struct Struct_020e6d5c_5 gNullMemberFunctionPointer_020e6d5c;

struct Struct_ov023_021fd984 { unsigned int stateMethodWords_0_[8]; };
extern struct Struct_ov023_021fd984 gInitialMapDisplayMenuObjectStateMethods_ov023_021fd984;

struct Struct_ov023_021fbab0 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };

// USA: RunMapDisplayMenuObjectState_ov023_021fbab0
extern "C" ARM int RunMapDisplayMenuObjectState_ov023_021fbab0(void* object, void* menu) {
    struct Struct_ov023_021fd984 stateMethods;
    stateMethods = gInitialMapDisplayMenuObjectStateMethods_ov023_021fd984;
    unsigned int nullThisAdjustment = gNullMemberFunctionPointer_020e6d5c.thisAdjustment_4_;
    unsigned int nullHandlerAddress = gNullMemberFunctionPointer_020e6d5c.handlerAddress_0_;
    stateMethods.stateMethodWords_0_[7] = nullThisAdjustment;
    stateMethods.stateMethodWords_0_[6] = nullHandlerAddress;
    struct Struct_ov023_021fbab0* stateMethodEntries = (struct Struct_ov023_021fbab0*)&stateMethods;

    int state = *(int*)((char*)object + 0x1c);
    struct Struct_ov023_021fbab0* stateMethod = &stateMethodEntries[state];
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
