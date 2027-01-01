#include <globaldefs.h>

struct Struct_ov024_021e4b14_2 {
    char unknown_0_[0x18];
    unsigned int addedEffect_18_0_ : 5;
    unsigned int unknown_18_5_ : 27;
};

struct Struct_ov024_021e4b14 {
    virtual void inline_ov024_021e4b14();
    char unknown_4_[8];
    int pTarget_c_;
};

typedef unsigned long long (Struct_ov024_021e4b14::*Type_ov024_021da9e0)(int a, int b, Struct_ov024_021e4b14_2* rec, int d);

struct Struct_ov024_021da9e0_4;
extern "C" void RecordActionTarget_ov024_021eb4e4(Struct_ov024_021da9e0_4*, int);

extern unsigned int gActionMethodTableInitFlags_ov024_02200144[];
extern Type_ov024_021da9e0 gNullMemberFunctionPointer_020e6d5c;
extern Type_ov024_021da9e0 gActionStatusEffectMethods_ov024_021ff450[0x17];

// USA: ApplyActionAddedEffect_ov024_021e4b14
extern "C" ARM unsigned long long ApplyActionAddedEffect_ov024_021e4b14(Struct_ov024_021e4b14* actionRunner, int attackerIndex, int targetIndex, Struct_ov024_021e4b14_2* actionData, int amount) {
    if (!(gActionMethodTableInitFlags_ov024_02200144[2] & 1)) {
        gActionStatusEffectMethods_ov024_021ff450[0] = gNullMemberFunctionPointer_020e6d5c;
        gActionStatusEffectMethods_ov024_021ff450[3] = gNullMemberFunctionPointer_020e6d5c;
        gActionMethodTableInitFlags_ov024_02200144[2] |= 1;
    }
    if (actionData->addedEffect_18_0_ >= 0x17) return 0;
    if (gActionStatusEffectMethods_ov024_021ff450[actionData->addedEffect_18_0_] == 0) return 0;
    RecordActionTarget_ov024_021eb4e4((Struct_ov024_021da9e0_4*)actionRunner, actionRunner->pTarget_c_);
    return (actionRunner->*gActionStatusEffectMethods_ov024_021ff450[actionData->addedEffect_18_0_])(attackerIndex, targetIndex, actionData, amount);
}
