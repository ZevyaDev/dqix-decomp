#include <globaldefs.h>



class Struct_ov003_021537d4 { public: virtual void inline_ov003_021537d4(); };
typedef void (Struct_ov003_021537d4::*Type_020e6d5c)();

struct Struct_020e6d5c_12 { unsigned int handlerAddress_0_; unsigned int unknown_4_; };

extern int data_ov003_02180ca0;
extern struct Struct_020e6d5c_12 gNullMemberFunctionPointer_020e6d5c;
extern struct Struct_020e6d5c_12 gVocationDisplayStateHandlers_ov003_0217fc80[];
extern struct Struct_020e6d5c_12 data_ov003_0217fc80_tbl[];

union Struct_ov003_021537d4_2 { struct Struct_020e6d5c_12* pHandlerEntry_0_; Type_020e6d5c* pStateHandler_0_; };

// USA: RunVocationDisplayState_ov003_021537d4
extern "C" ARM int RunVocationDisplayState_ov003_021537d4(Struct_ov003_021537d4* vocationDisplay) {
    if (!(data_ov003_02180ca0 & 1)) {
        *(unsigned long long*)((char*)gVocationDisplayStateHandlers_ov003_0217fc80 + 0x18) = *(const unsigned long long*)&gNullMemberFunctionPointer_020e6d5c;
        data_ov003_02180ca0 |= 1;
    }
    unsigned char state = *((unsigned char*)vocationDisplay + 0x5a);
    struct Struct_020e6d5c_12* stateHandlers = data_ov003_0217fc80_tbl;
    if (stateHandlers[state].handlerAddress_0_ == 0) {
        return 1;
    }
    union Struct_ov003_021537d4_2 stateMethod;
    stateMethod.pHandlerEntry_0_ = &stateHandlers[state];
    (vocationDisplay->*(*stateMethod.pStateHandler_0_))();
    return 0;
}
