#include <globaldefs.h>

struct Struct_020e6d5c_7 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };
extern struct Struct_020e6d5c_7 gNullMemberFunctionPointer_020e6d5c;

struct Struct_ov023_021fd9c4 { unsigned int stateMethodWords_0_[8]; };
extern struct Struct_ov023_021fd9c4 gInitialItemSortListMenuObjectStateMethods_ov023_021fd9c4;

struct Struct_ov023_021fc238 { unsigned int handlerAddress_0_; unsigned int thisAdjustment_4_; };

// USA: RunMenuItemSortListState_ov023_021fc238
extern "C" ARM int RunMenuItemSortListState_ov023_021fc238(void* menuItemSortList, void* menu) {
    struct Struct_ov023_021fd9c4 stateMethods;
    stateMethods = gInitialItemSortListMenuObjectStateMethods_ov023_021fd9c4;
    unsigned int nullThisAdjustment = gNullMemberFunctionPointer_020e6d5c.thisAdjustment_4_;
    unsigned int nullHandlerAddress = gNullMemberFunctionPointer_020e6d5c.handlerAddress_0_;
    stateMethods.stateMethodWords_0_[7] = nullThisAdjustment;
    stateMethods.stateMethodWords_0_[6] = nullHandlerAddress;
    struct Struct_ov023_021fc238* stateMethodEntries = (struct Struct_ov023_021fc238*)&stateMethods;

    int state = *(int*)((char*)menuItemSortList + 0x1c);
    struct Struct_ov023_021fc238* stateMethod = &stateMethodEntries[state];
    void* adjustedThis = (char*)menuItemSortList + ((int)stateMethod->thisAdjustment_4_ >> 1);
    void* stateFunction;
    if (stateMethod->thisAdjustment_4_ & 1) {
        stateFunction = *(void**)((char*)*(void**)adjustedThis + stateMethod->handlerAddress_0_);
    } else {
        stateFunction = (void*)stateMethod->handlerAddress_0_;
    }
    int nextState = ((int(*)(void*, void*))stateFunction)(adjustedThis, menu);
    *(int*)((char*)menuItemSortList + 0x1c) = nextState;
    return nextState;
}
