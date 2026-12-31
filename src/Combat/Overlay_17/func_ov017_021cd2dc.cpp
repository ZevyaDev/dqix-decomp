#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_ov017_021b8468(void* battleManager);
extern "C" void SetBattleResult_ov000_02163344(void* battleScene, int totalGold, short turnCount, unsigned char livingMemberMask, unsigned short resultMessageKind, unsigned short resultMonsterId);
typedef void (*Type_ov017_021cd2dc)(void*, int, unsigned short, unsigned int, unsigned short, unsigned short);

struct Struct_ov017_021cd2dc {
    unsigned char unknown_0_[4];
    unsigned short fieldMonsterId_4_0_ : 16;
    unsigned short totalGold_6_;
    unsigned short turnCount_8_;
    unsigned short livingMemberMask_a_0_ : 4;
    unsigned short resultMonsterId_a_4_ : 12;
    unsigned short resultMessageKind_c_0_ : 4;
    unsigned short unknown_c_4_ : 12;
};
struct Struct_ov017_021cd2dc_2 { unsigned char unknown_0_[8]; unsigned short unknown_8_; };

// USA: func_ov017_021cd2dc
extern "C" ARM void func_ov017_021cd2dc(int arg0, Struct_ov017_021cd2dc* arg1, int arg2, unsigned char* arg3) {
#if defined(jpn)
 enum {Enum_ov017_021cd2dc_1816=0x508};
#else
 enum {Enum_ov017_021cd2dc_1816=0x718};
#endif
    arg3 += 0x3000;
    void* var0 = *(void**)(arg3 + Enum_ov017_021cd2dc_1816);
    Struct_ov017_021cd2dc_2* var1 = (Struct_ov017_021cd2dc_2*)func_ov017_021b8478(var0);
    if (*(unsigned short*)((char*)var1 + 8) != arg1->fieldMonsterId_4_0_) return;

    void* var2 = func_ov017_021b8468(var0);
    if (!var2) return;

    unsigned short var3 = arg1->resultMessageKind_c_0_;
    unsigned short var4 = arg1->resultMonsterId_a_4_;
    unsigned short var5 = arg1->totalGold_6_;
    unsigned short var6 = arg1->turnCount_8_;

    ((Type_ov017_021cd2dc)SetBattleResult_ov000_02163344)(var2, var5, var6, arg1->livingMemberMask_a_0_, var3, var4);
}
