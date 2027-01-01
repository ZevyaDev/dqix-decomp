#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_ov017_021b8468(void* battleManager);

struct Struct_ov000_021633b8 {
    unsigned short itemId_0_;
    unsigned short unknown_2_0_ : 15;
    unsigned short unknown_3_7_ : 1;
    unsigned char dropSlot_4_;
    signed char memberIndex_5_;
};
extern "C" void AddBattleDrop_ov000_021633b8(char* battleScene, Struct_ov000_021633b8* drop);
extern "C" void SetDropRecipientMask_ov000_02163404(void* battleScene, unsigned char dropRecipientMask);
extern "C" void SetBattleSceneFlags_ov000_02160fa8(void* battleScene, int flags);
typedef void (*Type_ov017_021cd424)(void*, int);

struct Struct_ov017_021cd424 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
};

struct Struct_ov017_021cd424_2 {
    unsigned char unknown_0_[4];
    unsigned short fieldMonsterId_4_;
    unsigned short itemId_6_;
    unsigned short monsterId_8_;
    signed char dropRecipientMask_a_;
    unsigned char dropSlot_b_;
    signed char memberIndex_c_;
};

// USA: func_ov017_021cd424
extern "C" ARM void func_ov017_021cd424(int arg0, Struct_ov017_021cd424_2* arg1, int arg2, unsigned char* arg3) {
#if defined(jpn)
 enum {Enum_ov017_021cd424_1816=0x508};
#else
 enum {Enum_ov017_021cd424_1816=0x718};
#endif
    unsigned char* var0 = *(unsigned char**)(arg3 + 0x3000 + Enum_ov017_021cd424_1816);
    Struct_ov017_021cd424* var1 = (Struct_ov017_021cd424*)func_ov017_021b8478(var0);
    if (var1->fieldMonsterId_8_ != arg1->fieldMonsterId_4_) return;
    unsigned char* var2 = (unsigned char*)func_ov017_021b8468(var0);
    if (!var2) return;
    Struct_ov000_021633b8 var3;
    var3.itemId_0_ = arg1->itemId_6_;
    var3.unknown_2_0_ = arg1->monsterId_8_;
    var3.dropSlot_4_ = arg1->dropSlot_b_;
    var3.memberIndex_5_ = arg1->memberIndex_c_;
    AddBattleDrop_ov000_021633b8((char*)var2, &var3);
    if (arg1->dropRecipientMask_a_ >= 0) {
        ((Type_ov017_021cd424)SetDropRecipientMask_ov000_02163404)(var2, arg1->dropRecipientMask_a_);
    }
    SetBattleSceneFlags_ov000_02160fa8(var2, 0x8000);
}
