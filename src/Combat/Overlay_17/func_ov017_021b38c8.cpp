#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_02052e2c;
struct Struct_ov017_021b38c8_2 { char unknown_0_[0x70]; };
struct Struct_ov017_021b38c8_3 { Struct_ov017_021b38c8_2 unknown_0_[0x15]; Struct_ov017_021b38c8_2 unknown_930_; };
struct ItemData_0206f81c_8 { char unknown_0_[0x18]; short itemId_18_; char unknown_1a_[6]; };
struct PartyMemberData_0206f81c { char unknown_0_[0x194]; ItemData_0206f81c_8 equipment_194_[11]; };
struct Struct_ov017_021b38c8_4 {
    unsigned short unknown_0_, unknown_2_; SafeAllocator unknown_4_[11];
    char unknown_e0_[0x52c - 0xe0]; SafeAllocator unknown_52c_, unknown_540_;
};
struct Struct_ov017_021b38c8_5 {
#if defined(jpn)
    char unknown_0_[0x148];
#else
    char unknown1_0_[0x154];
#endif
    Struct_ov017_021b38c8_4* unknown_154_;
    Struct_ov017_021b38c8_4* inline_ov017_021b38c8_2() { return unknown_154_; }
};
struct Struct_ov017_021b38c8_6 { char unknown_0_[8]; short unknown_8_; char unknown_a_[0x18-0xa]; short unknown_18_, unknown_1a_; };
struct Struct_ov017_021b38c8 {
    char unknown_0_[8]; short unknown_8_; char unknown_a_;
    unsigned char unknown_b_;
    char unknown_c_[4]; int unknown_10_[11]; int unknown_3c_; int unknown_40_; int unknown_44_;
};
extern "C" PartyMemberData_0206f81c* func_02053c6c(unsigned char*);
extern "C" Struct_ov017_021b38c8_6* GetAppearance_02052e2c(Struct_02052e2c*);
extern "C" void func_020543ec(char*, char*);
extern "C" void GetPartyMemberModelParts_02072afc(int, int*, short*);
extern "C" ItemData_0206f81c_8* FindEquippedItem_02083554(PartyMemberData_0206f81c*, int);
extern "C" int func_02072e94(char*, int, int, ItemData_0206f81c_8*, ItemData_0206f81c_8*);
extern "C" void func_02072d58(int, char*, char*);
#if defined(jpn)
#define data_ov017_021d7a38 data_ov017_021d8188
#endif
extern const char* data_ov017_021d7a38[2];
extern char gCharacterAnimationVariantFileNameFormat_ov017_021d7ace[], gCharacterAnimationFileNameFormat_ov017_021d7ad6[];
static inline int inline_ov017_021b38c8(int arg0, int arg1) { return (int)(((long long)arg0 * arg1 + 0x800) >> 12); }

// USA: func_ov017_021b38c8
extern "C" ARM int func_ov017_021b38c8(Struct_ov017_021b38c8* arg0) {
    SafeAllocator* var0;
    ItemData_0206f81c_8* var1;
    GameState* var2 = GameState::GetInstance();
    BackgroundLoader* var3 = BackgroundLoader::GetInstance();
    GameObject* var4 = GetPartyMemberBaseByIndex_0200ff1c(var2, arg0->unknown_8_);
    if (!var4) return 0;
    Struct_ov017_021b38c8_4* var5 = ((Struct_ov017_021b38c8_5*)var4)->inline_ov017_021b38c8_2();
    if (!var5) return 0;
    PartyMemberData_0206f81c* var6 = func_02053c6c((unsigned char*)var4);
    if (!var6) return 0;
    Struct_ov017_021b38c8_6* var7 = GetAppearance_02052e2c((Struct_02052e2c*)var4);
    if (!var7) return 0;
    if (!var4->obj3D_.pModel_) {
        GameResources* var8 = GetGameResources();
        int var9 = 0;
        if (arg0->unknown_8_ >= 0 && arg0->unknown_8_ <= 3) var9 = 1;
        char* var10;
        if (!var9) {
            Struct_ov017_021b38c8_3* var11 = (Struct_ov017_021b38c8_3*)var8->unknown_2cc_;
            var10 = var11->unknown_930_.unknown_0_;
        } else {
            Struct_ov017_021b38c8_3* var12 = (Struct_ov017_021b38c8_3*)var8->unknown_2cc_;
            var10 = var12->unknown_0_[var5->unknown_2_ + 1].unknown_0_;
        }
        func_020543ec((char*)var5, var10);
    }
    int var13[11];
    short var14[12];
    GetPartyMemberModelParts_02072afc(arg0->unknown_8_, var13, var14);
    GameObject* var15 = var2->GetGameObjectByIndex(var13[7]);
    if (var15 && var14[7] != var15->obj3D_.unknown_2_) {
        GameObject* var16 = var2->GetGameObjectByIndex(var13[3]);
        GameObject* var17 = var2->GetGameObjectByIndex(var13[4]);
        if (var16) var16->obj3D_.unknown_2_ = -1;
        if (var17) var17->obj3D_.unknown_2_ = -1;
    }
    var15 = var2->GetGameObjectByIndex(var13[1]);
    if (var15 && var14[1] != var15->obj3D_.unknown_2_) {
        var15 = var2->GetGameObjectByIndex(var13[0]);
        if (var15) var15->obj3D_.unknown_2_ = -1;
    }
    if (var14[0] != var4->obj3D_.unknown_2_ && var7->unknown_8_ < 0) {
        var15 = var2->GetGameObjectByIndex(var13[5]);
        if (var15) var15->obj3D_.unknown_2_ = -1;
    }
    int var18 = arg0->unknown_b_ & 2;
    var15 = var2->GetGameObjectByIndex(var13[8]);
    if (var15 && var14[8] != var15->obj3D_.unknown_2_) var18 = 1;
    int var19;
    int var20 = arg0->unknown_b_ & 1;
    arg0->unknown_b_ &= ~1;
    int var21 = 0;
    var19 = 1;
    FindEquippedItem_02083554(var6, var14[7]);
    var1 = var6->equipment_194_;
    var0 = var5->unknown_4_;
    for (int var22 = 0; var22 < 11; var22++) {
        GameObject* var23 = var2->GetGameObjectByIndex(var13[var22]);
        if (!var23) continue;
        if (!var20) {
            int var24 = var14[var22];
            int var25 = var23->obj3D_.unknown_2_;
            if (var24 == var25) continue;
        }
        var23->obj3D_.unknown_2_ = var14[var22];
        if (var14[var22] < 0) continue;
        ItemData_0206f81c_8* var26 = FindEquippedItem_02083554(var6, var14[var22]);
        if (!var26) continue;
        char var27[0x80];
        if (!func_02072e94(var27, arg0->unknown_8_, var22, var26, var1)) {
            var23->obj3D_.Initialize();
            var23->obj3D_.unknown_2_ = var14[var22];
            continue;
        }
        var23->obj3D_.Destroy();
        var0[var22].Reset();
        if (var19) { var3->AddFence(); var19 = 0; }
        arg0->unknown_10_[var22] = var3->QueueLoadFileInGP2(data_ov017_021d7a38[0], var27, &var0[var22]);
        if ((unsigned int)var22 <= 1) {
            int var28 = var7->unknown_1a_;
            short var29 = 0.065f * (float)inline_ov017_021b38c8(var28, var7->unknown_18_);
            short var30 = 0.065f * (float)var28;
            var23->obj3D_.SetScale(var29, var30, var29);
            var18 = 1;
        } else if (var22 == 2 || var22 == 3 || (unsigned int)(var22 - 7) <= 2) {
            int var31 = fix32_Divide(0x1000, inline_ov017_021b38c8(var7->unknown_1a_, var7->unknown_18_));
            int var32 = fix32_Divide(0x1000, var7->unknown_1a_);
            int var33 = var31;
            if (var22 == 2 || var22 == 3 || var22 == 7) {
                int var34 = var7->unknown_1a_ - ((var7->unknown_1a_ - 0x1000) >> 1);
                var31 = inline_ov017_021b38c8(var31, var34);
                var32 = inline_ov017_021b38c8(var32, var34);
                var33 = inline_ov017_021b38c8(var33, var34);
            }
            var23->obj3D_.SetScale(var31, var32, var33);
        }
        if (var22 == 8 || var22 == 1) var18 = 1;
        var21 = 1;
    }
    if (var18) {
        char var35[0x28];
        char var36[0x28];
        char var37[0x50];
        func_02072d58(arg0->unknown_8_, var35, var36);
        if (arg0->unknown_b_ & 4) {
            var35[0] = 'm';
            sprintf(var37, gCharacterAnimationVariantFileNameFormat_ov017_021d7ace, var35);
            arg0->unknown_b_ &= ~4;
        } else sprintf(var37, gCharacterAnimationFileNameFormat_ov017_021d7ad6, var35);
        var4->obj3D_.RemoveAllAnimationPackages();
        var5->unknown_52c_.Reset();
        var5->unknown_540_.Reset();
        arg0->unknown_3c_ = var3->QueueLoadFileInGP2(data_ov017_021d7a38[1], var37, &var5->unknown_52c_);
        sprintf(var37, gCharacterAnimationFileNameFormat_ov017_021d7ad6, var36);
        arg0->unknown_44_ = var3->QueueLoadFileInGP2(data_ov017_021d7a38[1], var37, 0);
        var21 = 1;
    }
    return var21;
}
