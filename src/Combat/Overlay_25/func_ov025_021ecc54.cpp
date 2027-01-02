#include <globaldefs.h>

struct Struct_ov025_021ebb90_6 {
    int pAction_0_;
    unsigned char entryIndex_4_0_ : 6;
    unsigned char entryKind_4_6_ : 2;
    unsigned char shownListOrder_5_;
    unsigned char flags_6_;
    unsigned char unknown_7_;
    unsigned int elapsedTime_8_;
    unsigned int duration_c_;
    unsigned int effectTime_10_;
    unsigned int firstResultTime_14_;
    unsigned int resultInterval_18_;
    int unknown_1c_;
    short effectId_20_;
    short soundEffectIndex_22_;
    unsigned int soundEffectTime_24_;
    int effectPositionFlags_28_;
    unsigned short effectTransformFlags_2c_;
    short unknown_2e_;
    short unknown_30_;
    short unknown_32_;
    short unknown_34_;
    short unknown_36_;
    unsigned char scaleMode_38_;
    unsigned char offsetMode_39_;
    unsigned char shownResultCount_3a_;
    unsigned char unknown_3b_;
    unsigned short resultElapsedTime_3c_;
    unsigned short unknown_3e_;
};

struct Struct_ov025_021ecc54_3 {
    struct Struct_ov025_021ebb90_6 unknown_0_[12];
    unsigned char displayCount_300_;
    unsigned char unknown_301_;
    unsigned short isCameraFocusedOnCombatant_302_;
    short unknown_304_;
    unsigned char unknown_306_;
    unsigned char unknown_307_;
    int unknown_308_;
    void* unknown_30c_;
    unsigned char unknown_310_;
    unsigned char unknown_311_;
};

struct Struct_ov025_021ecc54_4 {
    unsigned long long unknown_0_;
    char unknown_8_[0x18];
    struct Struct_ov025_021ecc54_4* pNext_20_;
};

struct ActionTarget_ov000_021600f8 {
    struct Struct_ov025_021ecc54_4* unknown_0_;
    char unknown_4_[0x14];
    unsigned char unknown_18_[3];
};

struct ActionActor_ov000_02160094 {
    struct Struct_ov025_021ecc54_4* unknown_0_[3];
    char unknown_c_[0x1a];
    unsigned char unknown_26_[6];
};

struct Struct_ov025_021ecc54 {
    char unknown_0_[8];
    unsigned char actorCount_8_;
    unsigned char targetCount_9_;
};

struct Struct_ov025_021ecc54_2 {
    struct Struct_ov025_021ecc54* unknown_0_;
    unsigned int duration_4_;
    unsigned int effectTime_8_;
    unsigned int firstResultTime_c_;
    unsigned int resultInterval_10_;
    short effectId_14_;
    short reviveEffectId_16_;
    int effectPositionFlags_18_;
    short soundEffectIndex_1c_;
    short reviveSoundEffectIndex_1e_;
    unsigned int soundEffectTime_20_;
    unsigned short isCameraFocusedOnCombatant_24_;
    unsigned short displayFlags_26_;
    unsigned short effectTransformFlags_28_;
    short unknown_2a_;
    short unknown_2c_;
    short unknown_2e_;
    short unknown_30_;
    short unknown_32_;
    unsigned char unknown_34_;
    unsigned char offsetMode_35_;
    char unknown_36_[2];
    unsigned char isResultWaitSkipped_38_;
};

struct BattleAction_ov000_0215440c;
extern "C" struct ActionTarget_ov000_021600f8* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c*, int);
struct BattleAction_ov000_0215440c_2;
extern "C" struct ActionActor_ov000_02160094* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2*, int);
extern "C" void ResetResultDisplay_ov025_021ebb24(struct Struct_ov025_021ebb90_6* resultDisplay);
extern "C" int HasActionResultFlag_ov000_0215fd90(struct Struct_ov025_021ecc54_4* result, int flagIndex);
extern "C" void AddResultDisplay_ov025_021ed0b8(struct Struct_ov025_021ecc54_3* resultDisplays, struct Struct_ov025_021ebb90_6* resultDisplay);

extern unsigned int gResultDisplaySideSkipFlags_ov025_021ef010[];
extern const int gResultDisplaySides_ov025_021ef008[];

// USA: func_ov025_021ecc54
extern "C" ARM void func_ov025_021ecc54(struct Struct_ov025_021ecc54_3* arg0, struct Struct_ov025_021ecc54_2* arg1) {
    int var0[2];
    struct Struct_ov025_021ebb90_6 var1;

    arg0->unknown_306_ = 0;
    var0[0] = arg1->unknown_0_->targetCount_9_;
    var0[1] = arg1->unknown_0_->actorCount_8_;

    for (int var2 = 0; var2 < 2; var2++) {
        if (arg1->displayFlags_26_ & gResultDisplaySideSkipFlags_ov025_021ef010[var2]) continue;
        for (int var3 = 0; var3 < var0[var2]; var3++) {
            struct Struct_ov025_021ecc54* var4 = arg1->unknown_0_;
            int var5 = -1;
            if (gResultDisplaySides_ov025_021ef008[var2] == 1) {
                struct ActionTarget_ov000_021600f8* var6 = GetActionTarget_ov000_021600f8((BattleAction_ov000_0215440c*)var4, var3);
                if (var6 != 0) {
                    var5 = var6->unknown_18_[0];
                    var5 += var6->unknown_18_[1];
                    var5 += var6->unknown_18_[2];
                }
            } else if (gResultDisplaySides_ov025_021ef008[var2] == 0) {
                struct ActionActor_ov000_02160094* var7 = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)var4, var3);
                if (var7 != 0) {
                    var5 = var7->unknown_26_[0];
                    var5 += var7->unknown_26_[2];
                    var5 += var7->unknown_26_[3];
                    var5 += var7->unknown_26_[4];
                    var5 += var7->unknown_26_[5];
                    var5 += var7->unknown_26_[1];
                }
            }
            if (var5 <= 0) continue;

            ResetResultDisplay_ov025_021ebb24(&var1);
            int var8 = 0;
            struct Struct_ov025_021ecc54_4** var9 = 0;
            unsigned char* var10 = 0;
            if (gResultDisplaySides_ov025_021ef008[var2] == 1) {
                var8 = 1;
            } else if (gResultDisplaySides_ov025_021ef008[var2] == 0) {
                struct ActionActor_ov000_02160094* var11 = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)arg1->unknown_0_, var3);
                if (var11 != 0) {
                    var9 = var11->unknown_0_;
                    var10 = var11->unknown_26_;
                }
            }
            if (var9 != 0) {
                for (int var12 = 0; var12 < 3; var12++) {
                    struct Struct_ov025_021ecc54_4* var13 = *var9;
                    int var14 = *var10;
                    for (int var15 = 0; var15 < var14; var15++) {
                        if (gResultDisplaySides_ov025_021ef008[var2] == 0 && var13->unknown_0_ == 0x100) var1.flags_6_ |= 6;
                        if (var13->unknown_0_ != 0) {
                            var8 = 1;
                            break;
                        }
                        var13++;
                    }
                    if (var8) break;
                    var9++;
                    var10++;
                }
            }

            var1.pAction_0_ = (int)arg1->unknown_0_;
            var1.entryIndex_4_0_ = var3;
            var1.entryKind_4_6_ = gResultDisplaySides_ov025_021ef008[var2];
            if (arg1->displayFlags_26_ & 0x10) {
                var1.entryKind_4_6_ = 2;
            } else if (arg1->displayFlags_26_ & 0x20) {
                var1.entryKind_4_6_ = 3;
            }
            var1.shownListOrder_5_ = 6;
            var1.duration_c_ = arg1->duration_4_;
            var1.firstResultTime_14_ = arg1->firstResultTime_c_;
            var1.resultInterval_18_ = arg1->resultInterval_10_;
            var1.effectTime_10_ = arg1->effectTime_8_;
            var1.effectPositionFlags_28_ = arg1->effectPositionFlags_18_;
            var1.soundEffectIndex_22_ = arg1->soundEffectIndex_1c_;
            var1.soundEffectTime_24_ = arg1->soundEffectTime_20_;
            var1.effectTransformFlags_2c_ = arg1->effectTransformFlags_28_;
            var1.unknown_2e_ = arg1->unknown_2a_;
            var1.unknown_30_ = arg1->unknown_2c_;
            var1.scaleMode_38_ = arg1->unknown_34_;
            var1.offsetMode_39_ = arg1->offsetMode_35_;
            var1.unknown_32_ = arg1->unknown_2e_;
            var1.unknown_34_ = arg1->unknown_30_;
            var1.unknown_36_ = arg1->unknown_32_;
            if (arg1->reviveEffectId_16_ < 0) {
                var1.effectId_20_ = arg1->effectId_14_;
                var1.soundEffectIndex_22_ = arg1->soundEffectIndex_1c_;
            } else {
                int var16;
                struct Struct_ov025_021ecc54* var17 = arg1->unknown_0_;
                if (gResultDisplaySides_ov025_021ef008[var2] == 1) {
                    struct ActionTarget_ov000_021600f8* var18 = GetActionTarget_ov000_021600f8((BattleAction_ov000_0215440c*)var17, var3);
                    if (var18 != 0) {
                        for (struct Struct_ov025_021ecc54_4* var19 = var18->unknown_0_; var19 != 0; var19 = var19->pNext_20_) {
                            if (HasActionResultFlag_ov000_0215fd90(var19, 3)) {
                                var16 = 1;
                                goto checked;
                            }
                        }
                    }
                } else if (gResultDisplaySides_ov025_021ef008[var2] == 0) {
                    struct ActionActor_ov000_02160094* var20 = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)var17, var3);
                    if (var20 != 0) {
                        for (struct Struct_ov025_021ecc54_4* var21 = var20->unknown_0_[0]; var21 != 0; var21 = var21->pNext_20_) {
                            if (HasActionResultFlag_ov000_0215fd90(var21, 3)) {
                                var16 = 1;
                                goto checked;
                            }
                        }
                    }
                }
                var16 = 0;
            checked:
                if (var16) {
                    var1.effectId_20_ = arg1->reviveEffectId_16_;
                    var1.soundEffectIndex_22_ = arg1->reviveSoundEffectIndex_1e_;
                    var1.flags_6_ |= 0x20;
                    var1.effectPositionFlags_28_ &= ~1;
                } else {
                    var1.effectId_20_ = arg1->effectId_14_;
                    var1.soundEffectIndex_22_ = arg1->soundEffectIndex_1c_;
                }
            }
            if (var1.effectId_20_ < 0) var1.flags_6_ |= 2;
            if (var1.soundEffectIndex_22_ < 0) var1.flags_6_ |= 4;
            if (!var8) var1.flags_6_ |= 6;
            if (arg1->isResultWaitSkipped_38_ != 0) var1.flags_6_ |= 0x40;
            AddResultDisplay_ov025_021ed0b8(arg0, &var1);
        }
    }
    arg0->isCameraFocusedOnCombatant_302_ = arg1->isCameraFocusedOnCombatant_24_;
    if (arg0->displayCount_300_ != 0) arg0->unknown_310_ = 0;
}
