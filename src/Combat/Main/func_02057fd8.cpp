#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Graphics3D/Animation.h"
#include "NitroSDK/Graphics3D/Graphics3D.h"

struct Struct_0205563c { int unknown_0_[7]; };
struct Struct_02057fd8_4 {
    unsigned char unknown_0_[8];
    int unknown_8_;
    unsigned char unknown_c_;
    unsigned char unknown_d_[0x2c];
    unsigned char unknown_39_, unknown_3a_, unknown_3b_;
    unsigned char unknown_3c_[0xac];
    Matrix4x3 unknown_e8_;
};
struct Struct_02055660 { void* unknown_0_; Struct_02057fd8_4* unknown_4_; int unknown_8_, unknown_c_; };
struct Struct_02057fd8_5 {
    unsigned char unknown_0_0_ : 1, unknown_0_1_ : 1, unknown_0_2_ : 1, unknown_0_3_ : 1;
    unsigned char unknown_0_4_ : 1, unknown_0_5_ : 1, unknown_0_6_ : 1, unknown_0_7_ : 1;
};
struct Struct_02057fd8_6 {
    char unknown_0_[16];
    unsigned char unknown_10_;
    Struct_02057fd8_5 unknown_11_;
    short unknown_12_, unknown_14_, unknown_16_, unknown_18_, unknown_1a_, unknown_1c_;
    short unknown_1e_;
    Vector3i unknown_20_, unknown_2c_, unknown_38_, unknown_44_;
};
union Struct_02057fd8_7 { Object3D unknown1_0_; Struct_0205563c unknown2_0_; Struct_02055660 unknown_0_; };
struct Struct_02057fd8 {
    Struct_02057fd8_7 unknown_0_;
    int unknown_ac_;
    short unknown_b0_, unknown_b2_, unknown_b4_, unknown_b6_;
    int unknown_b8_, unknown_bc_;
    Vector3i unknown_c0_;
    Struct_02057fd8_5 unknown_cc_;
    unsigned char unknown_cd_[3];
    int unknown_d0_;
};
struct Struct_02057fd8_2 {
    int unknown_0_, unknown_4_;
    unsigned char unknown_8_[0xc];
    Object3D unknown_14_;
    unsigned char unknown_c0_[0x128];
    int unknown_1e8_;
};
struct Struct_02057fd8_3 { unsigned char unknown_0_[8]; Struct_02057fd8 unknown_8_[16]; };
extern "C" void func_0205563c(Struct_0205563c*);
extern "C" int func_02055660(Struct_02055660*, int, int, int);
extern "C" void SetGameObjectByIndex_0200fd38(GameState*, int, GameObject*);
Nitro3DRenderContext* GetModel3DContext(Model3D*);
extern "C" void func_020e2fdc(Nitro3DRenderCommandHandler*);
extern const char gOffsetBoneName_020e7d90[];
extern const Vector3i data_020e7d84;

#define COPY_REACTION_FLAGS_02057FD8() \
    arg0->unknown_8_[var2].unknown_cc_.unknown_0_1_ = arg2->unknown_11_.unknown_0_0_ != 0; \
    arg0->unknown_8_[var2].unknown_cc_.unknown_0_2_ = arg2->unknown_11_.unknown_0_2_ != 0; \
    arg0->unknown_8_[var2].unknown_cc_.unknown_0_3_ = arg2->unknown_11_.unknown_0_1_ != 0; \
    arg0->unknown_8_[var2].unknown_cc_.unknown_0_4_ = arg2->unknown_11_.unknown_0_6_ != 0; \
    arg0->unknown_8_[var2].unknown_cc_.unknown_0_5_ = arg2->unknown_11_.unknown_0_7_ != 0

// USA: func_02057fd8
extern "C" ARM int func_02057fd8(Struct_02057fd8_3* arg0, Struct_02057fd8_2* arg1, Struct_02057fd8_6* arg2) {
    GameState* var0 = GameState::GetInstance();
    if (!arg1) return -1;
    if (!arg2) return -1;
    int var1 = -1;
    int var2;
    for (var2 = 0; var2 < 16; ++var2) {
        if (!var0->GetGameObjectByIndex(var2 + 0xd0)) {
            var1 = var2 + 0xd0;
            break;
        }
    }
    if (var1 == -1) return -1;
    arg0->unknown_8_[var2].unknown_ac_ = arg1->unknown_1e8_;
    if (arg1->unknown_1e8_ == 0) {
        Object3D* var3 = &arg0->unknown_8_[var2].unknown_0_.unknown1_0_;
        var3->Initialize();
        arg0->unknown_8_[var2].unknown_d0_ = arg1->unknown_0_;
        arg1->unknown_14_.ShallowCloneTo(var3);
        var3->position_ = arg2->unknown_2c_;
        var3->rotation_ = arg2->unknown_38_;
        var3->SetScale(arg2->unknown_44_.x, arg2->unknown_44_.y, arg2->unknown_44_.z);
        if (arg2->unknown_0_[0] == 0) var3->MaybeSetBCFGAnimation(0, arg2->unknown_10_);
        else var3->MaybeSetRegularAnimation(arg2->unknown_0_, arg2->unknown_10_);
        arg0->unknown_8_[var2].unknown_b0_ = arg2->unknown_12_;
        arg0->unknown_8_[var2].unknown_b2_ = arg2->unknown_14_;
        arg0->unknown_8_[var2].unknown_b4_ = arg2->unknown_16_;
        arg0->unknown_8_[var2].unknown_b6_ = arg2->unknown_18_;
        arg0->unknown_8_[var2].unknown_b8_ = arg2->unknown_1a_;
        arg0->unknown_8_[var2].unknown_bc_ = arg2->unknown_1c_;
        arg0->unknown_8_[var2].unknown_c0_ = arg2->unknown_20_;
        COPY_REACTION_FLAGS_02057FD8();
        SetGameObjectByIndex_0200fd38(var0, var1, reinterpret_cast<GameObject*>(var3));
        if (var3->pModel_) {
            Nitro3DRenderContext* var4 = GetModel3DContext(var3->pModel_);
            Nitro3DNameList* var5 = var4->model ? &var4->model->boneList : 0;
            int var6 = var5 ? Nitro3D_GetNameListIndex((const Nitro3DNameList*)(var5), (const char*)(gOffsetBoneName_020e7d90)) : -1;
            if (var6 >= 0) {
                Nitro3D_SetRenderHook(var4, func_020e2fdc, 0, 7, 1);
            }
        }
    } else {
        arg0->unknown_8_[var2].unknown_d0_ = arg1->unknown_0_;
        arg0->unknown_8_[var2].unknown_b0_ = arg2->unknown_12_;
        arg0->unknown_8_[var2].unknown_b2_ = arg2->unknown_14_;
        arg0->unknown_8_[var2].unknown_b4_ = arg2->unknown_16_;
        arg0->unknown_8_[var2].unknown_b6_ = arg2->unknown_18_;
        arg0->unknown_8_[var2].unknown_b8_ = arg2->unknown_1a_;
        arg0->unknown_8_[var2].unknown_bc_ = arg2->unknown_1c_;
        arg0->unknown_8_[var2].unknown_c0_ = arg2->unknown_20_;
        COPY_REACTION_FLAGS_02057FD8();
        SetGameObjectByIndex_0200fd38(var0, var1, reinterpret_cast<GameObject*>(&arg1->unknown_14_));
        func_0205563c(&arg0->unknown_8_[var2].unknown_0_.unknown2_0_);
        func_02055660(&arg0->unknown_8_[var2].unknown_0_.unknown_0_, reinterpret_cast<int>(arg1->unknown_c0_), reinterpret_cast<int>(&arg1->unknown_14_), arg1->unknown_4_);
        Matrix4x3 var7 __attribute__((aligned(4)));
        Mat4x3_WriteIdentity(&var7);
        Mat4x3_ApplyTranslation(&var7, &var7, arg2->unknown_2c_.x, arg2->unknown_2c_.y, arg2->unknown_2c_.z);
        Struct_02057fd8_4* var8 = arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_;
        var8->unknown_e8_ = var7;
        Vector3i var9 = data_020e7d84;
        arg1->unknown_14_.SetScale(&var9);
        if (arg2->unknown_11_.unknown_0_3_ && arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_) arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_->unknown_c_ = 0;
        if (arg2->unknown_11_.unknown_0_4_ && arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_) arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_->unknown_8_ = arg2->unknown_18_;
        if (arg2->unknown_11_.unknown_0_5_ && arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_) arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_->unknown_39_ = 1;
        if (arg2->unknown_11_.unknown_0_6_ && arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_) arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_->unknown_3a_ = 1;
        if (arg2->unknown_11_.unknown_0_7_ && arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_) arg0->unknown_8_[var2].unknown_0_.unknown_0_.unknown_4_->unknown_3b_ = 1;
    }
    return var1;
}
