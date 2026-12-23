#include "GameState/BattleRecordSnapshot.h"
#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
enum { Enum_ov004_02168b44_336 = 0x144, Enum_ov004_02168b44_29888 = 0x7280, Enum_ov004_02168b44_420 = 0x24, Enum_ov004_02168b44_29180 = 0x6fbc, Enum_ov004_02168b44_22172 = 0x543c, Enum_ov004_02168b44_108 = 0x8c, Enum_ov004_02168b44_15236 = 0x3964, Enum_ov004_02168b44_6498 = 0x1790, Enum_ov004_02168b44_6500 = 0x1794, Enum_ov004_02168b44_6536 = 0x17b8 };
#else
enum { Enum_ov004_02168b44_336 = 0x150, Enum_ov004_02168b44_29888 = 0x74c0, Enum_ov004_02168b44_420 = 0x1a4, Enum_ov004_02168b44_29180 = 0x71fc, Enum_ov004_02168b44_22172 = 0x569c, Enum_ov004_02168b44_108 = 0x6c, Enum_ov004_02168b44_15236 = 0x3b84, Enum_ov004_02168b44_6498 = 0x1962, Enum_ov004_02168b44_6500 = 0x1964, Enum_ov004_02168b44_6536 = 0x1988 };
#endif

struct ZoneFeatures_0201e830;
extern "C" int GetDefeatedMonsterListCompletion_020a0870(BattleRecords_02061c04* records);
extern "C" int GetItemListCompletion_020a08a4(BattleRecords_02061c04* records);
extern "C" int GetWardrobeCompletion_020a08d8(BattleRecords_02061c04* records);
extern "C" int GetAlchenomiconCompletion_020a090c(BattleRecords_02061c04* records);
extern "C" int GetZoneClearColor_0201e830(struct ZoneFeatures_0201e830* zoneFeatures);
extern "C" int GetLocalWirelessState_0202ba00(int* wireless);
extern "C" int AddElapsedPlayTime_020ac4f8(int isMultiplayerTimeIncluded);
extern "C" int GetBattleRecords_020ac4c0(void* records);
extern "C" int GetAlchemyCount_020ac0b4(void* count);
extern "C" void Set3DClearColorAndDepth_020c5588(int color, int alpha, int depth, int polygonId, int isFogEnabled);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" void ResetMessageWindow_02043204(char* window);
extern "C" void SetDisplayWindowInsideLayers_020e2d24(int* displayWindow, int layers, int isEffectEnabled);
extern "C" void* func_ov004_02168ad4(void* arg0, int arg1);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* func_0202ae18(void);
extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);
#if defined(jpn)
extern "C" void* func_ov004_02168f08(void* arg0, int arg1);
#define NODE_LOOKUP_CALL func_ov004_02168f08
#else
extern "C" void* func_ov023_021f6524(void* arg0, int arg1);
#define NODE_LOOKUP_CALL func_ov023_021f6524
#endif

struct Struct_ov004_02168b44 {
    char unknown_0_[6];
    signed char unknown_6_;
    unsigned char unknown_7_;
    unsigned char unknown_8_;
    signed char unknown_9_;
};

struct Struct_ov004_02168b44_2 {
    unsigned int unknown_0_0_ : 14;
    unsigned int unknown_1_6_ : 17;
    unsigned int unknown_3_7_ : 1;
    unsigned int unknown_4_0_ : 14;
    unsigned int unknown_5_6_ : 17;
    unsigned int unknown_7_7_ : 1;
    unsigned int unknown_8_0_ : 7;
    unsigned int unknown_8_7_ : 7;
    unsigned int unknown_9_6_ : 7;
    unsigned int unknown_a_5_ : 7;
    unsigned int unknown_b_4_ : 4;
    unsigned int unknown_c_0_ : 10;
    unsigned int unknown_d_2_ : 14;
    unsigned int unknown_f_0_ : 7;
    unsigned int unknown_f_7_ : 1;
    unsigned int unknown_10_0_ : 9;
    unsigned int unknown_11_1_ : 14;
    unsigned int unknown_12_7_ : 7;
    unsigned int unknown_13_6_ : 2;
    short unknown_14_;
    unsigned char unknown_16_0_ : 1;
};

struct Struct_ov004_02168b44_3 {
#if !defined(jpn)
    char unknown_0_[0x180];
#endif
    unsigned int unknown_180_;
    unsigned int unknown_184_;
    unsigned int unknown_188_;
    unsigned short unknown_18c_;
    unsigned short unknown_18e_;
    unsigned char* unknown_190_;
    struct Struct_ov004_02168b44_2* unknown_194_;
    unsigned char unknown_198_;
    char unknown_199_[3];
    void* unknown_19c_;
    unsigned char unknown_1a0_;
};

struct Struct_ov004_02168b44_4 { char unknown_0_[Enum_ov004_02168b44_336]; struct Struct_ov004_02168b44_5* unknown_150_; };
struct Struct_ov004_02168b44_5 { char unknown_0_[0x49c]; unsigned char unknown_49c_0_ : 1; };
struct Struct_ov004_02168b44_6 { unsigned int unknown_0_; unsigned int unknown_4_0_ : 19; signed int unknown_6_3_ : 11; unsigned int unknown_7_6_ : 2; };
struct Struct_ov004_021700d4 { int unknown_0_, unknown_4_, unknown_8_; };
class Struct_ov004_02168b44_7 {
public:
    virtual void inline_ov004_02168b44();
    virtual void inline_ov004_02168b44_2();
    virtual void inline_ov004_02168b44_3();
    virtual void inline_ov004_02168b44_4();
    virtual void inline_ov004_02168b44_5();
    virtual void inline_ov004_02168b44_6();
    virtual void inline_ov004_02168b44_7();
    virtual void inline_ov004_02168b44_8(struct Struct_ov004_021700d4* arg0);
};

extern struct Struct_ov004_02168b44_3* gBattleRecordsMenu_ov004_02171030;
extern struct Struct_ov004_021700d4 gBattleRecordsSpritePosition_ov004_021700d4;

// USA: func_ov004_02168b44
extern "C" ARM int func_ov004_02168b44(void* arg0) {
    GameState* var0 = GameState::GetInstance();
    void* var1 = func_0202ae18();
    struct Struct_ov004_02168b44* var2 = (struct Struct_ov004_02168b44*)((char*)var0 + Enum_ov004_02168b44_29888);
    int var3;
    for (var3 = 0; var3 < 3; var3++, var2++) {
        if (var2->unknown_6_ >= 4) {
            if (var2->unknown_7_ != 0 || var2->unknown_8_ != 0 || var2->unknown_9_ >= 0) return 1;
        }
    }
    int var4 = GetLocalWirelessState_0202ba00((int*)var1);
    int var5 = *((unsigned char*)var1 + 0x100d);
    int var6 = 0;
    if ((var4 == 5 && var5 > 1) || var4 == 6) var6 = 1;
    AddElapsedPlayTime_020ac4f8(var6);

    gBattleRecordsMenu_ov004_02171030 = 0;
    void* var7 = func_ov011_021845f8(arg0, 0);
    if (!var7) return 0;
    struct Struct_ov004_02168b44_3* var8 =
        (struct Struct_ov004_02168b44_3*)((SafeAllocator*)((char*)var7 + 4))->Allocate(Enum_ov004_02168b44_420);
    gBattleRecordsMenu_ov004_02171030 = var8;
    if (!var8) return 0;
    var8->unknown_180_ = 0;
    var8->unknown_184_ = 0;
    var8->unknown_188_ = 0;
    var8->unknown_18c_ = 0;
    var8->unknown_198_ = 0;
    var8->unknown_190_ = 0;
    var8->unknown_194_ = 0;
    var8->unknown_19c_ = 0;
    var8->unknown_1a0_ = 1;
    gBattleRecordsMenu_ov004_02171030->unknown_190_ = (unsigned char*)var0 + Enum_ov004_02168b44_29180;

    BattleRecords_02061c04 var9;
    int var10 = GetBattleRecords_020ac4c0(&var9);
    unsigned int var11 = 0;
    GetAlchemyCount_020ac0b4(&var11);
    if (var11 > 0x1869f) var11 = 0x1869f;
    int var12 = 0;
    struct Struct_ov004_02168b44_4* var13 =
        (struct Struct_ov004_02168b44_4*)var0->GetProtagonist();
    if (var13) var12 = var13->unknown_150_->unknown_49c_0_;
    struct Struct_ov004_02168b44_6* var14 = (struct Struct_ov004_02168b44_6*)((char*)var0 + Enum_ov004_02168b44_22172);
    gBattleRecordsMenu_ov004_02171030->unknown_194_ =
        (struct Struct_ov004_02168b44_2*)((SafeAllocator*)((char*)var7 + 4))->Allocate(0x18);
    memset(gBattleRecordsMenu_ov004_02171030->unknown_194_, 0, 0x18);

    if (var10) {
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_0_0_ = var9.playTimes_0_.playTime_0_.hours_0_;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_8_0_ = var9.playTimes_0_.playTime_0_.minutes_2_;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_4_0_ = var9.playTimes_0_.multiplayerTime_4_.hours_0_;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_8_7_ = var9.playTimes_0_.multiplayerTime_4_.minutes_2_;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_5_6_ = var9.battleVictoryCount_8_0_;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_1_6_ = var11;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_c_0_ = var9.accoladeCount_10_0_;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_10_0_ = var9.completedQuestCount_b_0_;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_d_2_ = var9.completedGrottoCount_d_6_;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_11_1_ = var9.canvassedGuestCount_11_1_;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_9_6_ =
            (unsigned char)GetDefeatedMonsterListCompletion_020a0870(&var9);
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_a_5_ =
            (unsigned char)GetItemListCompletion_020a08a4(&var9);
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_f_0_ =
            (unsigned char)GetWardrobeCompletion_020a08d8(&var9);
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_12_7_ =
            (unsigned char)GetAlchenomiconCompletion_020a090c(&var9);
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_14_ = var14->unknown_6_3_;
        gBattleRecordsMenu_ov004_02171030->unknown_194_->unknown_16_0_ = var12;
    }

    gBattleRecordsMenu_ov004_02171030->unknown_19c_ = ((SafeAllocator*)((char*)var7 + 4))->Allocate(0x800);
    memset(gBattleRecordsMenu_ov004_02171030->unknown_19c_, 0, 4);

    void* var15 = GetZone3D_02012fe4();
    if (!var15) return 0;
    struct ZoneFeatures_0201e830* var16 = (struct ZoneFeatures_0201e830*)((char*)var15 + Enum_ov004_02168b44_108);
    if (!var16) return 0;
    gBattleRecordsMenu_ov004_02171030->unknown_18c_ = GetZoneClearColor_0201e830(var16);

    unsigned int* var17 = (unsigned int*)GetGameResources();
    gBattleRecordsMenu_ov004_02171030->unknown_180_ = GetFlags00((GameResources*)var17);
    gBattleRecordsMenu_ov004_02171030->unknown_184_ = GetFlags04((GameResources*)var17);
    gBattleRecordsMenu_ov004_02171030->unknown_188_ = GetFlags08((GameResources*)var17);
    SetFlags00((GameResources*)var17, 4);
    SetFlags04((GameResources*)var17, 0x8de);
    Set3DClearColorAndDepth_020c5588(0, 0, 0x7fff, 0, 0);

    struct Struct_ov004_02168b44_7* var18 = (struct Struct_ov004_02168b44_7*)NODE_LOOKUP_CALL(arg0, 0x64);
    if (gBattleRecordsMenu_ov004_02171030->unknown_190_[0] <= 8) {
        *(short*)((char*)var18 + 0x5c) = 0;
        *(short*)((char*)var18 + 0x5e) = 1;
    } else {
        *(short*)((char*)var18 + 0x5c) = 0;
        *(short*)((char*)var18 + 0x5e) = 2;
    }

    unsigned char* var19 = *(unsigned char**)((char*)var17 + Enum_ov004_02168b44_15236);
    if (gBattleRecordsMenu_ov004_02171030->unknown_190_[0] == 0) {
        QueueMenuScriptEntry_ov011_021848a0(arg0, 0x65);
    } else if (var19[9] != 0) {
        QueueMenuScriptEntry_ov011_021848a0(arg0, 0x67);
        struct Struct_ov004_02168b44_7* var20 = (struct Struct_ov004_02168b44_7*)func_ov004_02168ad4(arg0, 2);
        struct Struct_ov004_021700d4 var21 = gBattleRecordsSpritePosition_ov004_021700d4;
        var20->inline_ov004_02168b44_8(&var21);
    } else {
        QueueMenuScriptEntry_ov011_021848a0(arg0, 0x64);
    }

    char* var22 = (char*)GetMessageWindow_020421a0();
    ResetMessageWindow_02043204(var22);
    *(unsigned char*)(var22 + Enum_ov004_02168b44_6498) = 1;
    SetDisplayWindowInsideLayers_020e2d24((int*)(var22 + Enum_ov004_02168b44_6500), 9, 1);
    SetDisplayWindowInsideLayers_020e2d24((int*)(var22 + Enum_ov004_02168b44_6536), 0x19, 1);
    return 0;
}
