#include <globaldefs.h>

struct Struct_ov031_02249308 { unsigned short unknown_0_, unknown_2_; };
struct Struct_ov031_02238000 { unsigned short unknown_0_, unknown_2_, unknown_4_, unknown_6_; };
struct Struct_ov031_022242ec { unsigned char unknown_0_[0x1b]; signed char unknown_1b_; unsigned char unknown_1c_; };
extern Struct_ov031_022242ec* gDialog_ov031_02290d10;
extern unsigned char gDialogChoiceCounts_ov031_02249394[];
extern Struct_ov031_02249308 gDialogChoicePositions_ov031_02249364[][2];
extern unsigned char gDialogChoicePositionIndices_ov031_022492ea[][2];
extern Struct_ov031_02249308 gDialogChoiceSizes_ov031_02249308[];
extern signed char gDialogKeyChoices_ov031_022492f4[][2];
extern signed char data_ov031_022492f5[][2];
extern "C" void MakeTouchRect_ov031_0223cb34(Struct_ov031_02249308*, Struct_ov031_02249308*, Struct_ov031_02238000*);
extern "C" int IsTouchPressInRect_ov031_0223d49c(Struct_ov031_02238000*);
extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" void ShowDialogButtonAsPressed_ov031_022383fc(int);

// USA: func_ov031_02238000
extern "C" ARM void func_ov031_02238000() {
    Struct_ov031_02238000 var0;
    int var1 = 0;
    int var2 = gDialogChoiceCounts_ov031_02249394[gDialog_ov031_02290d10->unknown_1c_];
    if (var2 > 0) do {
        unsigned char var3 = gDialog_ov031_02290d10->unknown_1c_;
        MakeTouchRect_ov031_0223cb34(&gDialogChoicePositions_ov031_02249364[var3][gDialogChoicePositionIndices_ov031_022492ea[var3][var1]], &gDialogChoiceSizes_ov031_02249308[var3], &var0);
        if (IsTouchPressInRect_ov031_0223d49c(&var0)) {
            gDialog_ov031_02290d10->unknown_1b_ = var1;
            break;
        }
        ++var1;
    } while (var1 < gDialogChoiceCounts_ov031_02249394[gDialog_ov031_02290d10->unknown_1c_]);
    if (AreKeysPressed_ov031_0223d354(1)) gDialog_ov031_02290d10->unknown_1b_ = gDialogKeyChoices_ov031_022492f4[gDialog_ov031_02290d10->unknown_1c_][0];
    if (AreKeysPressed_ov031_0223d354(2)) gDialog_ov031_02290d10->unknown_1b_ = data_ov031_022492f5[gDialog_ov031_02290d10->unknown_1c_][0];
    Struct_ov031_022242ec* var4 = gDialog_ov031_02290d10;
    int var5 = 0;
    int var6 = gDialogChoiceCounts_ov031_02249394[var4->unknown_1c_];
    if (var6 > 0) {
    int var7 = var4->unknown_1b_;
    do {
        if (var5 == var7) {
            return ShowDialogButtonAsPressed_ov031_022383fc(var5);
        }
        ++var5;
    } while (var5 < gDialogChoiceCounts_ov031_02249394[var4->unknown_1c_]);
    }
    var4->unknown_1b_ = -1;
}
