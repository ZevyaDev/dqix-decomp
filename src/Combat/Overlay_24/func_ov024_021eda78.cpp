#include <globaldefs.h>

struct Struct_0200fd38_4 {
    char unknown_0_[0x21];
    unsigned char stance_21_;
};

struct Struct_ov024_021eda78_3 {
    char unknown_0_[0x138];
    struct Struct_0200fd38_4* pCurrentStats_138_;
};

struct Struct_0200fd38_3;

struct Struct_ov024_021eda78_4 {
    struct Struct_0200fd38_3* pBattle_0_;
};

struct Struct_ov024_021eda78_3* GetCombatantByID(int, int);
struct GameObject;
extern "C" int IsReflecting_ov024_021eda60(GameObject*);
extern "C" int HasVanish_ov024_021edbc0(GameObject*);
extern "C" int HasFeelTheBurn_ov024_021edbd8(GameObject*);
extern "C" int HasRotstopper_ov024_021edbf0(GameObject*);
struct Struct_ov024_021eda78_5;
extern "C" int HasReverseCycle_ov024_021edc08(Struct_ov024_021eda78_5*);
struct Struct_ov024_021eda78_6;
extern "C" int HasSchizofanic_ov024_021edc20(Struct_ov024_021eda78_6*);
struct Struct_ov024_021eda78_7;
extern "C" int HasMistMe_ov024_021edc38(Struct_ov024_021eda78_7*);
struct Struct_ov024_021e4604;
extern "C" int HasAlmaMater_ov024_021e47dc(Struct_ov024_021e4604*);
struct Struct_ov024_021eda78_8;
extern "C" int HasFocusPocus_ov024_021edc50(Struct_ov024_021eda78_8*);
struct Struct_ov024_021eda78_9;
extern "C" int HasRestorativeRainstorm_ov024_021edc68(Struct_ov024_021eda78_9*);
struct Struct_ov024_021eda78;
extern "C" int HasCounterWaitStance_ov024_021edc80(Struct_ov024_021eda78*);
struct Struct_ov024_021eda78_2;
extern "C" int HasBackAtchaStance_ov024_021edca4(Struct_ov024_021eda78_2*);

static inline int inline_ov024_021eda78(struct Struct_ov024_021eda78_3* arg0) {
    return arg0->pCurrentStats_138_->stance_21_ == 1;
}

static inline int inline_ov024_021eda78_2(struct Struct_ov024_021eda78_3* arg0) {
    return arg0->pCurrentStats_138_->stance_21_ == 2;
}

// USA: HasStanceOrMagicalEffect_ov024_021eda78
extern "C" ARM int HasStanceOrMagicalEffect_ov024_021eda78(struct Struct_ov024_021eda78_4* targetSelector, int combatantIndex) {
    struct Struct_ov024_021eda78_3* combatant = GetCombatantByID((int)targetSelector->pBattle_0_, combatantIndex);
    if (!combatant) {
        return 0;
    }
    if (IsReflecting_ov024_021eda60((GameObject*)combatant)) {
        return 1;
    }
    if (HasVanish_ov024_021edbc0((GameObject*)combatant)) {
        return 1;
    }
    if (inline_ov024_021eda78(combatant)) {
        return 1;
    }
    if (inline_ov024_021eda78_2(combatant)) {
        return 1;
    }
    if (HasFeelTheBurn_ov024_021edbd8((GameObject*)combatant)) {
        return 1;
    }
    if (HasRotstopper_ov024_021edbf0((GameObject*)combatant)) {
        return 1;
    }
    if (HasReverseCycle_ov024_021edc08((Struct_ov024_021eda78_5*)combatant)) {
        return 1;
    }
    if (HasSchizofanic_ov024_021edc20((Struct_ov024_021eda78_6*)combatant)) {
        return 1;
    }
    if (HasMistMe_ov024_021edc38((Struct_ov024_021eda78_7*)combatant)) {
        return 1;
    }
    if (HasAlmaMater_ov024_021e47dc((Struct_ov024_021e4604*)combatant)) {
        return 1;
    }
    if (HasFocusPocus_ov024_021edc50((Struct_ov024_021eda78_8*)combatant)) {
        return 1;
    }
    if (HasRestorativeRainstorm_ov024_021edc68((Struct_ov024_021eda78_9*)combatant)) {
        return 1;
    }
    if (HasCounterWaitStance_ov024_021edc80((Struct_ov024_021eda78*)combatant)) {
        return 1;
    }
    if (HasBackAtchaStance_ov024_021edca4((Struct_ov024_021eda78_2*)combatant)) {
        return 1;
    }
    return HasSchizofanic_ov024_021edc20((Struct_ov024_021eda78_6*)combatant);
}
