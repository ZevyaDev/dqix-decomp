#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "Grotto/Main/ActiveGrottoClass.h"
#include "World/Object3D.h"
#include "std_library_functions.h"
#include "World/GrottoTileGraph.h"

#if defined(jpn)
#define func_02099950 func_0209b684
#endif

#if defined(jpn)
#define func_0201b5b0 func_0201b328
#endif

#if defined(jpn)
#define func_02011584 func_020112f4
#endif

extern "C" Zone3D* GetZone3D_02012fe4(void);
extern "C" void* func_02011584(void* gameState);
extern "C" int func_0201b5b0(int arg0);
extern "C" void ClearZoneMonsterIds_0209bffc(void* monsterIds);
extern "C" void ClearFieldEncounterGroups_0209bc84(void* groups);
struct BattleEncounterGroupList_020287b4_2;
extern "C" void ResetBattleEncounterGroups_0209af34(struct BattleEncounterGroupList_020287b4_2* groups);
extern "C" void ClearMonsterTable_0206efc4(void* monsterTable);
struct FieldMonsterList_020287b4_4;
extern "C" void ResetFieldMonsterList_0206ee60(struct FieldMonsterList_020287b4_4* fieldMonsterList);
extern "C" void ClearMonsterBattleDataOverrides_020a8e88(void* overrides);

extern const char gShortNameZoneNodeGraphFileNameFormat_ov017_021d7afc[];
extern const char gZoneNodeGraphFileNameFormat_ov017_021d7b06[];
extern const char gZoneNodeGraphArchivePath_ov017_021d7b0d[];
extern const char gGrottoEnvironMapPathFormat_ov017_021d7b24[];
extern const char gZoneMonsterIdsScriptPath_ov017_021d7b3a[];

struct Struct_ov017_021b478c_2 {
    unsigned short unknown_0_;
    unsigned char unknown_2_[3];
    char unknown_5_[1];
};

struct Struct_02095924_2;
extern "C" Struct_ov017_021b478c_2* func_02099950(struct Struct_02095924_2* arg0, int arg1);

struct Struct_ov017_021b478c {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_[8 - 2];
    Struct_0201a300_4* unknown_8_;
    int unknown_c_;
    unsigned char unknown_10_;
};

// USA: func_ov017_021b478c
extern "C" ARM void func_ov017_021b478c(Struct_ov017_021b478c* arg0) {
#if defined(jpn)
 enum {Enum_ov017_021b478c_9228=0x240c, Enum_ov017_021b478c_68=0x40, Enum_ov017_021b478c_96=0x5c, Enum_ov017_021b478c_292=0x120, Enum_ov017_021b478c_760=0x2f4, Enum_ov017_021b478c_772=0x300, Enum_ov017_021b478c_780=0x308, Enum_ov017_021b478c_1092=0x444};
#else
 enum {Enum_ov017_021b478c_9196=0x23ec, Enum_ov017_021b478c_68=0x44, Enum_ov017_021b478c_96=0x60, Enum_ov017_021b478c_292=0x124, Enum_ov017_021b478c_760=0x2f8, Enum_ov017_021b478c_772=0x304, Enum_ov017_021b478c_780=0x30c, Enum_ov017_021b478c_1060=0x424};
#endif
    GameState* var0;
    BackgroundLoader* var1;
    struct Struct_02095924_2* var2;
    Zone3D* var3;
    int var4;
    Struct_ov017_021b478c_2* var5;
    char* var6;
    ActiveGrottoClass* var7;

    var0 = GameState::GetInstance();
    var1 = BackgroundLoader::GetInstance();
    var2 = (struct Struct_02095924_2*)func_02011584(var0);
    var3 = GetZone3D_02012fe4();
    var7 = &var3->grotto_;
    var4 = arg0->unknown_8_->unknown_0_;
    var5 = func_02099950(var2, var4);

    var6 = (char*)arg0->unknown_8_;
    ClearZoneMonsterIds_0209bffc(var6 + Enum_ov017_021b478c_68);
    ClearFieldEncounterGroups_0209bc84(var6 + Enum_ov017_021b478c_96);
    ResetBattleEncounterGroups_0209af34((struct BattleEncounterGroupList_020287b4_2*)(var6 + Enum_ov017_021b478c_292));
    ClearMonsterTable_0206efc4(var6 + Enum_ov017_021b478c_760);
    ResetFieldMonsterList_0206ee60((struct FieldMonsterList_020287b4_4*)(var6 + Enum_ov017_021b478c_772));
    ClearMonsterBattleDataOverrides_020a8e88(var6 + Enum_ov017_021b478c_780);

    if (arg0->unknown_8_->unknown_0_ == 3 || arg0->unknown_8_->unknown_10_->GetSignedAllocator() == NULL) {
        arg0->unknown_1_ = 1;
        return;
    }

    if (!func_0201b5b0(var4)) {
        char var8[0x14];
        char var9[0x50];
        if (strlen(var5->unknown_5_) < 6) {
            sprintf(var8, gShortNameZoneNodeGraphFileNameFormat_ov017_021d7afc, var5->unknown_5_);
        } else {
            sprintf(var8, gZoneNodeGraphFileNameFormat_ov017_021d7b06, var5->unknown_5_);
        }
        var8[3] = 'P';
        strcpy(var9, var8);
        arg0->unknown_c_ = var1->QueueLoadFileInGP2(gZoneNodeGraphArchivePath_ov017_021d7b0d, var9, NULL);
        arg0->unknown_10_ = 1;
        return;
    }

    if (var4 != var0->GetProtagonist()->obj3D_.GetField06()) {
        char var10[0x50];
        sprintf(var10, gGrottoEnvironMapPathFormat_ov017_021d7b24, var7->GetActiveGrottoEnviron());
        arg0->unknown_c_ = var1->QueueLoadFile(var10, NULL);
        arg0->unknown_10_ = 2;
        return;
    }

    if (func_0201b5b0(var4)) {
        int var11 = var4 % 20;
        if (var7->floorMap_.pMapData == NULL || var3->unknown_424_ != 0) {
            return;
        }
        func_0201a300(var3, var11, arg0->unknown_8_, 0, 0);
    }
    arg0->unknown_8_->unknown_c_ = 1;
    arg0->unknown_c_ = var1->QueueLoadFile(gZoneMonsterIdsScriptPath_ov017_021d7b3a, NULL);
    arg0->unknown_10_ = 3;
}
