#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "Resource/Brightness.h"
#include "Resource/MessageSystem.h"
#include "Grotto/Main/TreasureMapDataStructs.h"
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

struct Struct_ov004_02163c40 {
    TreasureMapMetadata maps_0_[99];
    DetailedTreasureMapData unknown_ad4_[8];
    unsigned char mapCount_18f4_;
    char unknown_18f5_[5];
    unsigned char unknown_18fa_;
    char unknown_18fb_[3];
    unsigned char unknown_18fe_;
};
struct Struct_ov004_02163c40_2 { char unknown_0_[0xc]; unsigned char unknown_c_; char unknown_d_[0x38 - 0xd]; unsigned short unknown_38_; };
struct SoundEffectManager_02108760;
extern Struct_ov004_02163c40* gTreasureMapScreen_ov004_02171010;
extern SoundEffectManager_02108760 gSoundEffectManager_02108760;
#if defined(jpn)
extern unsigned short data_ov004_02170660[3];
#else
extern unsigned short data_ov004_0216fef8[3];
#endif
extern "C" void RedrawMenuWindow_ov023_021f809c(void*, void*);
extern "C" MessageWindow_02021b84* GetMessageWindow_020421a0();
extern "C" int PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);
extern "C" void func_ov004_02163478(Struct_ov004_02163c40*);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" Struct_ov004_02163c40_2* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" short func_ov023_021f6f10(void*);
extern "C" void func_ov023_021f6680(void*, int);
extern "C" void func_ov023_021f6600(void*, int, int);
extern "C" void RefreshTreasureMapList_ov004_02164084(void*);

// USA: func_ov004_02163c40
// JPN: 0x02164150.
extern "C" ARM int func_ov004_02163c40(void* arg0) {
    TreasureMapMetadata var0[99];
    unsigned short var1[99];
    unsigned short var2[99];
    DetailedTreasureMapData var3;
    unsigned short var4[3];
    int var5;
    int var6;
    int var7;
    int var8;
    int var9;
    unsigned short var10;
    int var11 = IsBrightnessTransitionActive(GetGameResources());
    if (var11 && !gTreasureMapScreen_ov004_02171010->unknown_18fe_) return 0;
    if (!gTreasureMapScreen_ov004_02171010->mapCount_18f4_) return 0;
    if (GetMessageWindow_020421a0()->isOpen_998_) return 0;
    if (!gTreasureMapScreen_ov004_02171010->unknown_18fe_) {
        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
    }
#if defined(jpn)
    COPY_ARRAY(var4, data_ov004_02170660);
#else
    COPY_ARRAY(var4, data_ov004_0216fef8);
#endif
    var10 = var4[gTreasureMapScreen_ov004_02171010->unknown_18fa_];
    VectorizedInvertedMemcpy(gTreasureMapScreen_ov004_02171010, var0, sizeof(var0));
    for (int var12 = 0; var12 < 99; var12++) var1[var12] = var12;
    for (unsigned int var13 = 0; var13 < 99; var13++) {
        if (static_cast<int>(var13) >= gTreasureMapScreen_ov004_02171010->mapCount_18f4_) {
            var2[var13] = 0xffff;
        } else {
            var2[var13] = 0;
            var3.Clear();
            ExportDetailedTreasureMapData(&gTreasureMapScreen_ov004_02171010->maps_0_[var13], &var3, false, 0);
            if (gTreasureMapScreen_ov004_02171010->unknown_18fa_ == 0) {
                var2[var13] += var3.discoveryState_ * 1000;
                if (var3.mapType_ == 1) var2[var13] += var3.regular_.level_ * 10;
                else if (var3.mapType_ == 2) var2[var13] += var3.legacy_.level_ * 10;
                var2[var13] += var3.mapType_;
            } else if (gTreasureMapScreen_ov004_02171010->unknown_18fa_ == 1) {
                if (var3.mapType_ == 1) var2[var13] += var3.regular_.level_ * 10;
                else if (var3.mapType_ == 2) var2[var13] += var3.legacy_.level_ * 10;
                var2[var13] += var3.mapType_;
            } else if (gTreasureMapScreen_ov004_02171010->unknown_18fa_ == 2) {
                var2[var13] += (2 - var3.mapType_) * 1000;
                var2[var13] += var3.discoveryState_ * 100;
                if (var3.mapType_ == 1) var2[var13] += var3.regular_.level_;
                else if (var3.mapType_ == 2) var2[var13] += var3.legacy_.level_;
            }
            var3.BlankFunction();
        }
    }
    var9 = 0;
    var8 = 98;
    while (var8 > var9) {
        var7 = 0;
        for (var5 = var9; var5 < var8; var5++) {
            unsigned short var14 = var2[var5 + 1];
            unsigned short var15 = var2[var5];
            if (var15 > var14) {
                unsigned short var16 = var1[var5];
                unsigned short var17 = var1[var5 + 1];
                var2[var5] = var14;
                var7 = var5;
                var1[var5] = var17;
                var2[var5 + 1] = var15;
                var1[var5 + 1] = var16;
            }
        }
        var8 = var7;
        var9++;
        for (var6 = var8; var6 >= var9; var6--) {
            unsigned short var18 = var2[var6];
            unsigned short var19 = var2[var6 - 1];
            if (var19 > var18) {
                unsigned short var20 = var1[var6 - 1];
                unsigned short var21 = var1[var6];
                var2[var6 - 1] = var18;
                var7 = var6;
                var1[var6 - 1] = var21;
                var2[var6] = var19;
                var1[var6] = var20;
            }
        }
        var9 = var7;
    }
    for (int var22 = 0; var22 < 99; var22++) {
        VectorizedInvertedMemcpy(&var0[var1[var22]], &gTreasureMapScreen_ov004_02171010->maps_0_[var22], sizeof(TreasureMapMetadata));
    }
    func_ov004_02163478(gTreasureMapScreen_ov004_02171010);
    Struct_ov004_02163c40_2* var23 = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(arg0), 0x35);
    if (var23 && func_ov023_021f6f10(var23) == 8) var23->unknown_38_ = var10;
#if defined(jpn)
    Struct_ov004_02163c40_2* var24 = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(arg0), 0x16);
    if (!var24) return 0;
    if (func_ov023_021f6f10(var24) != 6) return 0;
    RedrawMenuWindow_ov023_021f809c(var24, arg0);
    var24->unknown_c_ &= ~8;
#else
    func_ov023_021f6680(arg0, 0x16);
    func_ov023_021f6600(arg0, 0x16, 8);
#endif
    RefreshTreasureMapList_ov004_02164084(arg0);
    return 0;
}
