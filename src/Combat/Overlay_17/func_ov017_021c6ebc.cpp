#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021c6ebc_1816 = 0x508 };
#else
enum { Enum_ov017_021c6ebc_1816 = 0x718 };
#endif
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" int func_ov017_021b8468(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
struct ModifiableCombatStats_020886dc_2;
extern "C" void SetFourceType_02088818(struct ModifiableCombatStats_020886dc_2* stats, unsigned short fourceType);

struct Struct_ov017_021c6ebc {
    unsigned short poisonType_0_0_ : 2;
    unsigned short inactiveCause_0_2_ : 4;
    unsigned short dazzleType_0_6_ : 3;
    unsigned short fourceType_1_1_ : 3;
    unsigned short : 4;
};

struct Struct_ov017_021c6ebc_2 {
    char unknown_0_[4];
    unsigned short fieldMonsterId_4_;
    unsigned short memberIndex_6_;
    struct Struct_ov017_021c6ebc statusFields_8_;
    unsigned char tensionStage_a_;
    unsigned char unknown_b_;
    unsigned short maxHP_c_;
    unsigned short maxMP_e_;
};

// USA: func_ov017_021c6ebc
extern "C" ARM void func_ov017_021c6ebc(int arg0, struct Struct_ov017_021c6ebc_2* arg1, GameState* arg2, unsigned char* arg3) {
    unsigned char* var0 = *(unsigned char**)(arg3 + 0x3000 + Enum_ov017_021c6ebc_1816);
    unsigned char* var1 = (unsigned char*)func_ov017_021b8478(var0);
    if (var1 == 0) {
        return;
    }
    if (func_ov017_021b8468(var0) == 0) {
        return;
    }
    if (GetBattle_ov017_021b8470(var0) == 0) {
        return;
    }
    if (*(signed char*)(var1 + 0x2a) == GetProtagonistObjectIndex_020100a8(arg2)) {
        return;
    }
    if (*(unsigned short*)(var1 + 8) != arg1->fieldMonsterId_4_) {
        return;
    }
    GameObject* var2 = arg2->GetCombatantByIndex(arg1->memberIndex_6_);
    if (var2 == 0) {
        return;
    }
    struct Struct_ov017_021c6ebc* var3;
    unsigned char var4 = arg1->statusFields_8_.poisonType_0_0_;
    var3 = (struct Struct_ov017_021c6ebc*)((unsigned char*)var2->currentStats_ + 0x22);
    var3->poisonType_0_0_ = var4;
    unsigned char var5 = arg1->statusFields_8_.inactiveCause_0_2_;
    var3 = (struct Struct_ov017_021c6ebc*)((unsigned char*)var2->currentStats_ + 0x22);
    var3->inactiveCause_0_2_ = var5;
    unsigned char var6 = arg1->statusFields_8_.dazzleType_0_6_;
    var3 = (struct Struct_ov017_021c6ebc*)((unsigned char*)var2->currentStats_ + 0x22);
    var3->dazzleType_0_6_ = var6;
    unsigned char var7 = arg1->statusFields_8_.fourceType_1_1_;
    SetFourceType_02088818((struct ModifiableCombatStats_020886dc_2*)var2->currentStats_, var7);
    *((unsigned char*)var2->currentStats_ + 0x24) = arg1->tensionStage_a_;
    *(unsigned short*)((unsigned char*)var2->currentStats_ + 4) = arg1->maxHP_c_;
    *(unsigned short*)((unsigned char*)var2->currentStats_ + 6) = arg1->maxMP_e_;
}
