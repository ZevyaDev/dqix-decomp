#include <globaldefs.h>

typedef int (*Type_ov024_021f736c)(void*);

struct Struct_ov024_021f736c_2 {
    char unknown_0_[0x18];
    unsigned int damageModifierBits_18_;
};

struct Struct_ov024_021f736c {
    char unknown_0_[0x10];
    struct Struct_ov024_021f736c_2* pAction_10_;
};

extern Type_ov024_021f736c gActionDamageModifierProcs_ov024_021ffda4[];

// USA: ApplyActionDamageModifier_ov024_021f736c
extern "C" ARM int ApplyActionDamageModifier_ov024_021f736c(struct Struct_ov024_021f736c* damageEstimate) {
    struct Struct_ov024_021f736c_2* action = damageEstimate->pAction_10_;
    if (!action) return 0;
    unsigned int modifierIndex = (action->damageModifierBits_18_ << 5) >> 23;
    if (modifierIndex >= 0x42) return 0;
    Type_ov024_021f736c modifierProc = gActionDamageModifierProcs_ov024_021ffda4[modifierIndex];
    if (!modifierProc) return 0;
    return modifierProc(damageEstimate);
}
