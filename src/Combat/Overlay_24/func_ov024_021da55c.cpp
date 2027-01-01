#include <globaldefs.h>

struct Struct_020e6d5c_10 {
    unsigned int handlerAddress_0_;
    unsigned int thisAdjustment_4_;
};
extern struct Struct_020e6d5c_10 gNullMemberFunctionPointer_020e6d5c;

extern unsigned int gIsActionDamageMethodsInitialized_ov024_02200140;

struct Struct_ov024_021ff1e0 {
    unsigned int handlerAddress_0_;
    unsigned int thisAdjustment_4_;
};
extern struct Struct_ov024_021ff1e0 gActionDamageMethods_ov024_021ff1e0[0x43];

struct Struct_ov024_021da55c {
    char unknown_0_[0x18];
    unsigned int unknown_18_0_ : 18;
    unsigned int damageMethodIndex_1a_2_ : 9;
    unsigned int unknown_1b_3_ : 5;
};

typedef int (*Type_ov024_021da55c)(void* self, int a2, int a3, unsigned short a4, struct Struct_ov024_021da55c* action, int fallback);

// USA: func_ov024_021da55c
extern "C" ARM int func_ov024_021da55c(int* arg0, int arg1, int arg2, int arg3, unsigned short arg4, struct Struct_ov024_021da55c* arg5, int arg6) {
    unsigned int var0 = gIsActionDamageMethodsInitialized_ov024_02200140;
    if (!(var0 & 1)) {
        struct Struct_020e6d5c_10 var1 = gNullMemberFunctionPointer_020e6d5c;
        gActionDamageMethods_ov024_021ff1e0[0].handlerAddress_0_ = var1.handlerAddress_0_;
        gActionDamageMethods_ov024_021ff1e0[0].thisAdjustment_4_ = var1.thisAdjustment_4_;
        gActionDamageMethods_ov024_021ff1e0[46].handlerAddress_0_ = var1.handlerAddress_0_;
        gActionDamageMethods_ov024_021ff1e0[46].thisAdjustment_4_ = var1.thisAdjustment_4_;
        gActionDamageMethods_ov024_021ff1e0[51].handlerAddress_0_ = var1.handlerAddress_0_;
        gActionDamageMethods_ov024_021ff1e0[51].thisAdjustment_4_ = var1.thisAdjustment_4_;
        gActionDamageMethods_ov024_021ff1e0[53].handlerAddress_0_ = var1.handlerAddress_0_;
        gActionDamageMethods_ov024_021ff1e0[53].thisAdjustment_4_ = var1.thisAdjustment_4_;
        gIsActionDamageMethodsInitialized_ov024_02200140 = var0 | 1;
    }
    *arg0 = arg1;
    if (arg5 == NULL) {
        return arg6;
    }
    unsigned int var2 = arg5->damageMethodIndex_1a_2_;
    if (var2 >= 0x43) {
        return arg6;
    }
    if (gActionDamageMethods_ov024_021ff1e0[var2].handlerAddress_0_ == 0) {
        return arg6;
    }
    struct Struct_ov024_021ff1e0* var3 = &gActionDamageMethods_ov024_021ff1e0[var2];
    void* var4 = (char*)arg0 + ((int)var3->thisAdjustment_4_ >> 1);
    Type_ov024_021da55c var5;
    if (var3->thisAdjustment_4_ & 1) {
        var5 = *(Type_ov024_021da55c*)((char*)*(void**)var4 + var3->handlerAddress_0_);
    } else {
        var5 = (Type_ov024_021da55c)var3->handlerAddress_0_;
    }
    return var5(var4, arg2, arg3, arg4, arg5, arg6);
}
