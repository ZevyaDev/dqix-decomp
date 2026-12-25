#include <globaldefs.h>

extern "C" int GetCurrentMilliseconds_ov031_02222870();

extern int gSimpleStartState_ov031_0224f670;
extern int gSimpleStartParameters_ov031_0224b114;

struct Struct_ov031_02222aa4 { int unknown_0_; int unknown_4_; int resultCode_8_; };

// USA: func_ov031_02222aa4
extern "C" THUMB int func_ov031_02222aa4(Struct_ov031_02222aa4* arg0) {
    arg0->unknown_0_ = *(int*)((char*)&gSimpleStartState_ov031_0224f670 + 0x38);
    if (*(int*)((char*)&gSimpleStartParameters_ov031_0224b114 + 0xc) == -1) {
        arg0->unknown_4_ = -1;
    } else {
        arg0->unknown_4_ = *(int*)((char*)&gSimpleStartParameters_ov031_0224b114 + 0xc) - GetCurrentMilliseconds_ov031_02222870();
    }
    arg0->resultCode_8_ = *(int*)((char*)&gSimpleStartState_ov031_0224f670 + 0x78);
    return 1;
}
