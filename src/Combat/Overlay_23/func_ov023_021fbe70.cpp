#include <globaldefs.h>

struct Struct_020e6d5c_6 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };
extern struct Struct_020e6d5c_6 gNullMemberFunctionPointer_020e6d5c;

struct Struct_ov023_021fd9a4 { unsigned int stateMethodWords_0_[8]; };
extern struct Struct_ov023_021fd9a4 gInitialItemTableMenuObjectStateMethods_ov023_021fd9a4;

struct Struct_ov023_021fbe70 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };

// USA: RunMenuItemTableState_ov023_021fbe70
extern "C" ARM int RunMenuItemTableState_ov023_021fbe70(void* menuItemTable, void* menu) {
    struct Struct_ov023_021fd9a4 stateMethods;
    stateMethods = gInitialItemTableMenuObjectStateMethods_ov023_021fd9a4;
    unsigned int nullThisAdjustment = gNullMemberFunctionPointer_020e6d5c.thisAdjustment_4_;
    unsigned int nullHandlerAddress = gNullMemberFunctionPointer_020e6d5c.handlerAddress_0_;
    stateMethods.stateMethodWords_0_[7] = nullThisAdjustment;
    stateMethods.stateMethodWords_0_[6] = nullHandlerAddress;
    struct Struct_ov023_021fbe70* stateMethodEntries = (struct Struct_ov023_021fbe70*)&stateMethods;

    int state = *(int*)((char*)menuItemTable + 0x1c);
    struct Struct_ov023_021fbe70* stateMethod = &stateMethodEntries[state];
    void* adjustedThis = (char*)menuItemTable + ((int)stateMethod->thisAdjustment_4_ >> 1);
    void* stateFunction;
    if (stateMethod->thisAdjustment_4_ & 1) {
        stateFunction = *(void**)((char*)*(void**)adjustedThis + stateMethod->handlerAddress_0_);
    } else {
        stateFunction = (void*)stateMethod->handlerAddress_0_;
    }
    int nextState = ((int(*)(void*, void*))stateFunction)(adjustedThis, menu);
    *(int*)((char*)menuItemTable + 0x1c) = nextState;
    return nextState;
}
