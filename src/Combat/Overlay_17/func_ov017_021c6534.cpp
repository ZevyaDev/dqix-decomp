#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct Struct_ov017_021c6534 {
    unsigned char enemyCount_0_0_ : 4;
    unsigned char aliveEnemyCount_0_4_ : 4;
};

struct Struct_ov017_021c6534_2 {
    unsigned short fieldMonsterId_0_;
    unsigned short monsterIds_2_[3];
    unsigned char unknown_8_[3];
    Struct_ov017_021c6534 enemyCounts_b_[3];
    unsigned char monsterKindCount_e_;
};

struct Struct_ov017_021c6534_3 {
    unsigned char unknown_0_[4];
    Struct_ov017_021c6534_2 body_4_;
};

struct Struct_ov017_021c6534_4 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
    unsigned char unknown_a_[0x2a - 0x0a];
    signed char ownerObjectIndex_2a_;
};

struct Struct_ov017_021c6534_5 {
    unsigned short monsterId_0_;
    unsigned char unknown_2_[0xa - 0x2];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char aliveEnemyCount_a_4_ : 4;
    unsigned char unknown_b_;
    unsigned char unknown_c_[0x18 - 0x0c];
};

struct Struct_ov017_021c6534_6 {
    unsigned char unknown_0_;
    unsigned char aliveEnemyCount_1_0_ : 4;
    unsigned char unknown_1_4_ : 2;
    unsigned char unknown_1_6_ : 2;
    unsigned char unknown_2_[2];
    Struct_ov017_021c6534_5 enemyGroups_4_[3];
};

// USA: func_ov017_021c6534
extern "C" ARM void func_ov017_021c6534(int arg0, Struct_ov017_021c6534_3* arg1, GameState* arg2, char* arg3) {
#if defined(jpn)
 enum { Enum_ov017_021c6534_1816 = 0x508 };
#else
 enum { Enum_ov017_021c6534_1816 = 0x718 };
#endif
    void* var0 = *(void**)(arg3 + 0x3000 + Enum_ov017_021c6534_1816);

    Struct_ov017_021c6534_4* var1 = (Struct_ov017_021c6534_4*)func_ov017_021b8478(var0);
    if (!var1) return;

    void* var2 = GetBattle_ov017_021b8470(var0);
    if (!var2) return;

    if (var1->ownerObjectIndex_2a_ == GetProtagonistObjectIndex_020100a8(arg2)) return;
    Struct_ov017_021c6534_2* var3 = &arg1->body_4_;
    if (var1->fieldMonsterId_8_ != var3->fieldMonsterId_0_) return;

    Struct_ov017_021c6534_6* var4 = (Struct_ov017_021c6534_6*)((char*)var2 + 0x1b0 + 0x8000);
    unsigned char var5[3];
    unsigned char var6[3];
    var5[0] = var3->enemyCounts_b_[0].enemyCount_0_0_;
    var5[1] = var3->enemyCounts_b_[1].enemyCount_0_0_;
    var5[2] = var3->enemyCounts_b_[2].enemyCount_0_0_;
    var6[0] = var3->enemyCounts_b_[0].aliveEnemyCount_0_4_;
    var6[1] = var3->enemyCounts_b_[1].aliveEnemyCount_0_4_;
    var6[2] = var3->enemyCounts_b_[2].aliveEnemyCount_0_4_;

    int var7 = 0;
    int var8 = 0;
    int var9 = 0;
    for (int var10 = 0; var10 < 3; var10++) {
        Struct_ov017_021c6534_5* var11 = &var4->enemyGroups_4_[var10];
        var11->monsterId_0_ = var3->monsterIds_2_[var10];
        var11->unknown_b_ = var3->unknown_8_[var10];
        var11->enemyCount_a_0_ = var5[var10];
        var11->aliveEnemyCount_a_4_ = var6[var10];
        if (var11->monsterId_0_ != 0) {
            var7++;
            var8 += var11->enemyCount_a_0_;
            var9 += var11->aliveEnemyCount_a_4_;
        }
    }
    var4->unknown_1_4_ = var7;
    var4->unknown_1_6_ = var3->monsterKindCount_e_;
    var4->unknown_0_ = var8;
    var4->aliveEnemyCount_1_0_ = var9;
}
