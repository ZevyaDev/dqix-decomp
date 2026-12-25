#include <globaldefs.h>

struct Struct_ov001_0215a4e8 { int kind_0_; char unknown_4_[0xc]; int alpha_10_; int duration_14_; };
extern "C" struct Struct_ov001_0215a4e8* AppendActorAlphaRadiusCommand_ov001_0215a054(void*);

// USA: func_ov001_0215a4e8
extern "C" ARM void func_ov001_0215a4e8(void* arg0, int arg1, int arg2) {
    struct Struct_ov001_0215a4e8* var0 = AppendActorAlphaRadiusCommand_ov001_0215a054(arg0);
    if (var0 != NULL) {
        var0->kind_0_ = 0x13;
        var0->alpha_10_ = arg1;
        var0->duration_14_ = arg2;
    }
}
