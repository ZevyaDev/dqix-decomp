#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Grotto/Main/DetailedTreasureMapData.h"
#include "Grotto/Main/ActiveGrottoClass.h"
#include "std_library_functions.h"
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_ov004_02164928 {
    TreasureMapMetadata unknown_0_[99];
    DetailedTreasureMapData unknown_ad4_[8];
    unsigned char unknown_18f4_;
};
struct Struct_ov004_02164928_2 { int unknown_0_, unknown_4_, unknown_8_; };
struct Struct_0201165c { Struct_ov004_02164928_2 unknown_0_; unsigned int unknown_c_, unknown_10_; };
struct MenuGrid_ov004_021549e4_2;
struct Struct_020d8080;
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern Struct_ov004_02164928* gTreasureMapScreen_ov004_02171010;
extern "C" GameResources* GetResources_0200fb8c(int*);
extern "C" Zone3D* GetZone3D_02012fe4();
int IsBrightnessTransitionActive(GameResources*);
extern "C" int func_ov004_021634dc(void*);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" MenuGrid_ov004_021549e4_2* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(MenuGrid_ov004_021549e4_2*);
extern "C" unsigned int GetMenuGridCursorRow_ov023_021f9bb0(MenuGrid_ov004_021549e4_2*);
extern "C" void func_0201165c(char*, const void*, int, Struct_0201165c);
typedef void (*Type_ov004_02164928)(char*, const void*, int, Struct_ov004_02164928_2, unsigned int, unsigned int);
extern "C" unsigned char func_02090294(ActiveGrottoClass*);
extern "C" void ShowGrottoEntrance_0208f748(char*, int*);
extern "C" void func_ov017_021cfcec(unsigned char);
extern "C" void func_02011408(void*);
extern "C" int* func_0202ae18();
extern "C" int IsLocalWirelessOn_0202b7d8(int*);
extern "C" int IsNotLocalWirelessGuest_0202c508(int*);
extern "C" void func_ov017_021cfabc();
extern "C" void func_ov017_021cf730(int, int);
extern "C" void func_ov017_021d3ec8();
extern "C" void func_020d8080(Struct_020d8080*);
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2*, QueueNode_0201bdac*);

// JPN: 0x02164fe8; USA/EUR: 0x02164928.
extern "C" ARM int func_ov004_02164928(void* arg0) {
    if (gTreasureMapScreen_ov004_02171010->unknown_18f4_ == 0) return 0;
    GameState* var0 = GameState::GetInstance();
    GameResources* var1 = GetResources_0200fb8c(((int*)(var0)));
    Zone3D* var2 = GetZone3D_02012fe4();
    ActiveGrottoClass* var3 = (&var2->grotto_);
    GrottoStruct* var4 = var0->GetGrottoStruct();
    if (IsBrightnessTransitionActive(var1)) return 0;
    for (int var5 = 0; var5 < gTreasureMapScreen_ov004_02171010->unknown_18f4_; ++var5)
        gTreasureMapScreen_ov004_02171010->unknown_0_[var5].ClearInitialByteUnknownBit();
    int var6 = func_ov004_021634dc(arg0);
    for (int var7 = 0; var7 < 99; ++var7)
        gTreasureMapScreen_ov004_02171010->unknown_0_[var7].ClearInitialByteUnknownBit();
    gTreasureMapScreen_ov004_02171010->unknown_0_[var6].SetInitialByteUnknownBit();
    MenuGrid_ov004_021549e4_2* var8 = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(arg0), 10);
    if (!var8) return 0;
    if (func_ov023_021f6f10(var8) != 7) return 0;
    unsigned int var9 = GetMenuGridCursorRow_ov023_021f9bb0(var8);
#if defined(jpn)
    if (gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].mapType_ == 1) {
        ((Type_ov004_02164928)(func_0201165c))(((char*)(var0)), &gTreasureMapScreen_ov004_02171010->unknown_0_[var6], gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].entranceZoneID_, *((Struct_ov004_02164928_2*)(&gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].entranceX_)), gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].regular_.environ_, gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].regular_.startingMonsterRank_);
        var4->unknown_8 = func_02090294(var3);
    } else if (gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].mapType_ == 2) {
        ((Type_ov004_02164928)(func_0201165c))(((char*)(var0)), &gTreasureMapScreen_ov004_02171010->unknown_0_[var6], gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].entranceZoneID_, *((Struct_ov004_02164928_2*)(&gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].entranceX_)), 0, 0);
        var4->unknown_8 = func_02090294(var3);
    }
    strcpy(var4->activeMapImageName, gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].mapImageName_);
    if (gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].mapType_ == 1) {
        DetailedTreasureMapData::RegularMapData* var10 = &gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].regular_;
        sprintf(var4->activeMapNameNoLevel, var10->nameNoLevel_);
        var4->activeMapLevel = gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].regular_.level_;
    } else if (gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].mapType_ == 2) {
        DetailedTreasureMapData::LegacyBossMapData* var11 = &gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].legacy_;
        sprintf(var4->activeMapNameNoLevel, var11->mapNameNoLevel_);
        var4->activeMapLevel = gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].legacy_.level_;
    }
#else
    Struct_ov004_02164928* var12 = gTreasureMapScreen_ov004_02171010;
    DetailedTreasureMapData* var13 = &var12->unknown_ad4_[var9];
    if (var13->mapType_ == 1) {
        ((Type_ov004_02164928)(func_0201165c))(((char*)(var0)), &var12->unknown_0_[var6], var13->entranceZoneID_, *((Struct_ov004_02164928_2*)(&var13->entranceX_)), var13->regular_.environ_, var13->regular_.startingMonsterRank_);
        var4->unknown_8 = func_02090294(var3);
    } else if (var13->mapType_ == 2) {
        ((Type_ov004_02164928)(func_0201165c))(((char*)(var0)), &var12->unknown_0_[var6], var13->entranceZoneID_, *((Struct_ov004_02164928_2*)(&var13->entranceX_)), 0, 0);
        var4->unknown_8 = func_02090294(var3);
    }
    strcpy(var4->activeMapImageName, var13->mapImageName_);
    if (var13->mapType_ == 1) {
        DetailedTreasureMapData::RegularMapData* var14 = &var13->regular_;
        sprintf(var4->activeMapNameNoLevel, var14->nameNoLevel_);
        var4->activeMapLevel = var13->regular_.level_;
        *((unsigned short*)(var4->unk_a)) = var13->regular_.suffix_;
    } else if (var13->mapType_ == 2) {
        DetailedTreasureMapData::LegacyBossMapData* var15 = &var13->legacy_;
        sprintf(var4->activeMapNameNoLevel, var15->mapNameNoLevel_);
        var4->activeMapLevel = var13->legacy_.level_;
        *((unsigned short*)(var4->unk_a)) = 0;
    }
#endif
    GrottoStruct* var16 = var0->GetGrottoStruct();
    char* var17 = var2->unk_2664;
    if (var16->unknown_0[0]) {
        if (var16->activeMapData.GetDiscoveryState() == DiscoveryState_Discovered ||
            var16->activeMapData.GetDiscoveryState() == DiscoveryState_Cleared) {
            ShowGrottoEntrance_0208f748(var17, &var16->entranceX);
        }
    }
    var16->unknown_0[3] = 0;
    func_ov017_021cfcec(1);
    func_02011408(var0);
    int* var18 = func_0202ae18();
    if (IsLocalWirelessOn_0202b7d8(var18) && IsNotLocalWirelessGuest_0202c508(var18)) {
        func_ov017_021cfabc();
        func_ov017_021cf730(-1, 0);
        func_ov017_021d3ec8();
    }
#if defined(jpn)
    if (gTreasureMapScreen_ov004_02171010->unknown_ad4_[var9].discoveryState_ == 1) {
#else
    if (var13->discoveryState_ == 1) {
#endif
        Queue_0201bdac_2* var19;
        Struct_020d8080* var20 = static_cast<Struct_020d8080*>(var1->unknown_ptr_array_3afc[42]);
        var19 = static_cast<Queue_0201bdac_2*>(var1->unknown_ptr_array_36fc[0]);
        func_020d8080(var20);
        AppendToQueue_020469b4(var19, ((QueueNode_0201bdac*)(var20)));
    }
    return 0;
}
