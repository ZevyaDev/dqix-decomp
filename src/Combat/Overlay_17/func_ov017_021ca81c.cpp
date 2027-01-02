#if defined(jpn)
enum { Enum_ov017_021ca81c_1816 = 0x508 };
#else
enum { Enum_ov017_021ca81c_1816 = 0x718 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021ca81c_2 {
    char unknown_0_[2];
    unsigned char enemySlots_2_[8];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char unknown_a_4_ : 4;
    char unknown_b_[0x18 - 0xb];
};

struct Struct_ov017_021ca81c_3 {
    unsigned char unknown_0_;
    unsigned char unknown_1_0_ : 4;
    unsigned char enemyGroupCount_1_4_ : 2;
    unsigned char unknown_1_6_ : 2;
    char unknown_2_[2];
    struct Struct_ov017_021ca81c_2 enemyGroups_4_[1];
};

struct Struct_ov017_021ca81c_4 {
    char unknown_0_[0x28];
    short enthrallerIndex_28_;
    short coveredCombatantIndex_2a_;
    short coveringCombatantIndex_2c_;
    short rageTargetIndex_2e_;
};

struct Struct_ov017_021ca81c_5 {
    unsigned short fieldMonsterId_0_;
    unsigned short combatantIndex_2_;
    int buffStages_4_;
    short enthrallerIndex_8_;
    short whippingBoyTargetIndex_a_;
    short whippingBoyUserIndex_c_;
    short rageTargetIndex_e_;
};

struct Struct_ov017_021ca81c {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    struct Struct_ov017_021ca81c_5 body_4_;
};

// USA: func_ov017_021ca81c
extern "C" ARM void func_ov017_021ca81c(struct Struct_ov017_021ca81c_3* arg0) {
    GameState::GetInstance();
    unsigned char* var0 = *(unsigned char**)((char*)GetGameResources() + 0x3000 + Enum_ov017_021ca81c_1816);
    unsigned char* var1 = (unsigned char*)func_ov017_021b8478(var0);
    void* var2 = func_0202ae24();

    for (int var3 = 0; var3 < arg0->enemyGroupCount_1_4_; var3++) {
        struct Struct_ov017_021ca81c_2* var4 = &arg0->enemyGroups_4_[var3];
        struct Struct_ov017_021ca81c var5;
        for (int var6 = 0; var6 < var4->enemyCount_a_0_; var6++) {
            unsigned char var7 = var4->enemySlots_2_[var6];
            if (var7 >= 8) {
                continue;
            }
            struct Struct_ov017_021ca81c_4* var8 = (struct Struct_ov017_021ca81c_4*)(var1 + 0x158 + var7 * 0xa4);
            struct Struct_ov017_021ca81c_5* var9 = &var5.body_4_;
            var5.kind_0_ = 0x5e;
            var9->fieldMonsterId_0_ = *(unsigned short*)(var1 + 8);
            var9->combatantIndex_2_ = (unsigned short)(var4->enemySlots_2_[var6] + 0xc0);
            memcpy(&var9->buffStages_4_, (char*)var8 + 0x58, 4);
            var9->enthrallerIndex_8_ = var8->enthrallerIndex_28_;
            var9->whippingBoyTargetIndex_a_ = var8->coveredCombatantIndex_2a_;
            var9->whippingBoyUserIndex_c_ = var8->coveringCombatantIndex_2c_;
            var9->rageTargetIndex_e_ = var8->rageTargetIndex_2e_;
            QueueOutgoingPacket_0205e330(var2, &var5, 0);
        }
    }
}
