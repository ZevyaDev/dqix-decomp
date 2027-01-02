#if defined(jpn)
enum { Enum_ov017_021cd608_1816 = 0x508 };
#else
enum { Enum_ov017_021cd608_1816 = 0x718 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

struct Struct_ov017_021cd608_3 {
    char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
};

extern "C" struct Struct_ov017_021cd608_3* func_ov017_021b8478(void* battleManager);
extern "C" void* func_ov017_021b8468(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" int GetBattleRecords_020ac4c0(void* records);
extern "C" int SetBattleRecords_020ac494(void* records);
extern "C" void SetBattleExperienceGains_ov000_02163378(void* battleScene, int* experienceGains, unsigned char isExperienceGiven);

struct Struct_020a0858 {
    char unknown_0_[0x48];
    unsigned int metalExperience_48_;
};

struct Struct_020a0300 {
    char unknown_0_[0x24];
    unsigned int metalExperience_24_0_ : 24;
    unsigned int unknown_27_0_ : 8;
};

extern "C" void AddMetalExperience_020a0858(struct Struct_020a0858* records, unsigned int gainedMetalExperience);
extern "C" void AddMetalExperienceToSecondRecords_020a0300(struct Struct_020a0300* secondRecords, unsigned int gainedMetalExperience);

struct Struct_ov017_021cd608_4 {
    struct Struct_020a0858 records_0_;
    char unknown_4c_[0x68 - sizeof(struct Struct_020a0858)];
    struct Struct_020a0300 unknown_68_;
    char unknown_90_[0xb0 - 0x68 - sizeof(struct Struct_020a0300)];
};

struct Struct_ov017_021cd608 {
    unsigned short fieldMonsterId_0_;
    unsigned short experienceLow_2_[4];
    unsigned char experienceHigh_a_[4];
    unsigned char unknown_e_;
    unsigned char unknown_f_;
};

struct Struct_ov017_021cd608_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    struct Struct_ov017_021cd608 body_4_;
};

// USA: func_ov017_021cd608
extern "C" ARM void func_ov017_021cd608(int arg0, struct Struct_ov017_021cd608_2* arg1, int arg2, unsigned char* arg3) {
    int var0;
    void* var1 = *(void**)(arg3 + 0x3000 + Enum_ov017_021cd608_1816);
    struct Struct_ov017_021cd608* var2 = &arg1->body_4_;
    int var3[4];
    struct Struct_ov017_021cd608_4 var4;

    struct Struct_ov017_021cd608_3* var5 = func_ov017_021b8478(var1);
    if (var5->fieldMonsterId_8_ != var2->fieldMonsterId_0_) {
        return;
    }
    void* var6 = func_ov017_021b8468(var1);
    if (var6 == 0) {
        return;
    }
    for (var0 = 0; var0 < 4; var0++) {
        var3[var0] = var2->experienceLow_2_[var0] + (var2->experienceHigh_a_[var0] << 16);
    }
    if (var2->unknown_f_) {
        int var7 = GetProtagonistObjectIndex_020100a8(GameState::GetInstance());
        GetBattleRecords_020ac4c0(&var4);
        AddMetalExperience_020a0858(&var4.records_0_, var3[var7]);
        AddMetalExperienceToSecondRecords_020a0300(&var4.unknown_68_, var3[var7]);
        SetBattleRecords_020ac494(&var4);
    } else {
        SetBattleExperienceGains_ov000_02163378(var6, var3, var2->unknown_e_);
    }
}
