#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_ov017_021b8468(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" void SetMemberPanelActionAndTarget_ov000_02162b90(void* battleScene, int fieldMonsterId, int actionId, int enemyTargetGroupIndex, int enemyTargetCombatantIndex, signed char memberIndex, signed char targetMemberIndex);

struct Struct_ov017_021c6b04 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
};

struct Struct_ov017_021c6b04_2 {
    unsigned char unknown_0_[4];
    unsigned short fieldMonsterId_4_;
    unsigned short actionId_6_;
    unsigned char enemyTargetGroupIndex_8_;
    unsigned char enemyTargetCombatantIndex_9_;
    signed char memberIndex_a_;
    signed char targetMemberIndex_b_;
};

// USA: func_ov017_021c6b04
extern "C" ARM void func_ov017_021c6b04(int arg0, Struct_ov017_021c6b04_2* arg1, int arg2, unsigned char* arg3) {
#if defined(jpn)
 enum {Enum_ov017_021c6b04_1816=0x508};
#else
 enum {Enum_ov017_021c6b04_1816=0x718};
#endif
    void* var0 = *(void**)(arg3 + 0x3000 + Enum_ov017_021c6b04_1816);
    Struct_ov017_021c6b04* var1 = (Struct_ov017_021c6b04*)func_ov017_021b8478(var0);
    if (!var1) return;
    void* var2 = func_ov017_021b8468(var0);
    if (!var2) return;
    void* var3 = GetBattle_ov017_021b8470(var0);
    if (!var3) return;
    if (var1->fieldMonsterId_8_ != arg1->fieldMonsterId_4_) return;
    SetMemberPanelActionAndTarget_ov000_02162b90(var2, *(short*)&arg1->fieldMonsterId_4_, arg1->actionId_6_, arg1->enemyTargetGroupIndex_8_, arg1->enemyTargetCombatantIndex_9_, arg1->memberIndex_a_, arg1->targetMemberIndex_b_);
}
