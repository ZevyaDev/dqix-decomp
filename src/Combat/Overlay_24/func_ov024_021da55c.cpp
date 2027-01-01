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

// USA: RunActionDamageMethod_ov024_021da55c
extern "C" ARM int RunActionDamageMethod_ov024_021da55c(int* damageState, int battle, int actorIndex, int targetIndex, unsigned short targetCount, struct Struct_ov024_021da55c* actionData, int baseDamage) {
    unsigned int initFlags = gIsActionDamageMethodsInitialized_ov024_02200140;
    if (!(initFlags & 1)) {
        struct Struct_020e6d5c_10 nullHandler = gNullMemberFunctionPointer_020e6d5c;
        gActionDamageMethods_ov024_021ff1e0[0].handlerAddress_0_ = nullHandler.handlerAddress_0_;
        gActionDamageMethods_ov024_021ff1e0[0].thisAdjustment_4_ = nullHandler.thisAdjustment_4_;
        gActionDamageMethods_ov024_021ff1e0[46].handlerAddress_0_ = nullHandler.handlerAddress_0_;
        gActionDamageMethods_ov024_021ff1e0[46].thisAdjustment_4_ = nullHandler.thisAdjustment_4_;
        gActionDamageMethods_ov024_021ff1e0[51].handlerAddress_0_ = nullHandler.handlerAddress_0_;
        gActionDamageMethods_ov024_021ff1e0[51].thisAdjustment_4_ = nullHandler.thisAdjustment_4_;
        gActionDamageMethods_ov024_021ff1e0[53].handlerAddress_0_ = nullHandler.handlerAddress_0_;
        gActionDamageMethods_ov024_021ff1e0[53].thisAdjustment_4_ = nullHandler.thisAdjustment_4_;
        gIsActionDamageMethodsInitialized_ov024_02200140 = initFlags | 1;
    }
    *damageState = battle;
    if (actionData == NULL) {
        return baseDamage;
    }
    unsigned int damageMethodIndex = actionData->damageMethodIndex_1a_2_;
    if (damageMethodIndex >= 0x43) {
        return baseDamage;
    }
    if (gActionDamageMethods_ov024_021ff1e0[damageMethodIndex].handlerAddress_0_ == 0) {
        return baseDamage;
    }
    struct Struct_ov024_021ff1e0* damageMethod = &gActionDamageMethods_ov024_021ff1e0[damageMethodIndex];
    void* adjustedThis = (char*)damageState + ((int)damageMethod->thisAdjustment_4_ >> 1);
    Type_ov024_021da55c damageFunction;
    if (damageMethod->thisAdjustment_4_ & 1) {
        damageFunction = *(Type_ov024_021da55c*)((char*)*(void**)adjustedThis + damageMethod->handlerAddress_0_);
    } else {
        damageFunction = (Type_ov024_021da55c)damageMethod->handlerAddress_0_;
    }
    return damageFunction(adjustedThis, actorIndex, targetIndex, targetCount, actionData, baseDamage);
}
