#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* func_0202ae18(void);
extern "C" void* GetFollowCamera_020100f8(char* gameState);
struct Struct_0200ffd0;
extern "C" void* func_0200ffd0(struct Struct_0200ffd0* arg0);
extern "C" void* GetZoneEntry_0200fd0c(GameState*);
extern "C" void func_020da77c(void* arg0, int arg1, void* arg2);
extern "C" void LoadExtraSoundSet_0205ebc0(void* manager, int soundSetToLoad, int soundSet);
extern "C" void SetCameraTargetObjectIndex_020a2770(void* camera, short targetObjectIndex);
extern "C" void func_ov017_021d1c2c(unsigned char arg0, unsigned short arg1);
extern "C" int func_0201b868(void* arg0, int arg1);
struct Struct_020acecc_7;
extern "C" void func_020ad1f0(struct Struct_020acecc_7* arg0, int arg1, int arg2, int arg3);
struct Struct_02033834;
extern "C" void SetFacingInstantly_02033874(struct Struct_02033834* object, int angle);
extern "C" void func_020da244(void* arg0);
extern "C" void UnloadExtraSoundSet_0205ebec(void* manager);
extern "C" unsigned char GetProtagonistObjectIndex_020100a8(GameState*);
extern "C" int GetGroundHeight_02018fbc(void* zone, Vector3i* position);
extern "C" void func_ov017_0219c598(int* arg0, short* arg1, int arg2);

struct Struct_020acecc
{
    unsigned short unknown_0_;
    unsigned short unknown_2_;
    Vector3i unknown_4_;
    int unknown_10_;
    int unknown_14_;
    int unknown_18_;
};

struct Struct_020acecc_2
{
#if defined(jpn)
    unsigned char unknown_0_[0x27f4];
#else
    unsigned char unknown1_0_[0x27b4];
#endif
    Struct_020acecc unknown_27b4_;
};

struct Struct_020acecc_3
{
    unsigned char unknown_0_[8];
    Vector3i unknown_8_;
    unsigned char unknown_14_[0x20 - 0x14];
    short unknown_20_;
};

struct Struct_020acecc_4
{
    unsigned char unknown_0_[0x61];
    unsigned char unknown_61_;
};

struct Struct_020acecc_5
{
    Object3D unknown_0_;
    unsigned char unknown_ac_[0x13c - 0xac];
    int unknown_13c_;
    unsigned char unknown_140_[0x19c - 0x140];
    unsigned char unknown_19c_;
};

struct Struct_ov017_021d82fc_4
{
    unsigned char unknown_0_[0xe];
    unsigned char effectKind_e_;
};

struct Struct_020acecc_6
{
    int unknown_0_;
    unsigned char unknown_4_;
};

extern "C" void func_020ad1f8(Struct_020acecc_2* arg0, int arg1, int arg2);
extern "C" Struct_020acecc_3* func_0201b78c(Struct_020acecc_2* arg0, Vector3i* arg1);
extern "C" void func_020adfa8(Struct_020acecc_5* arg0);

extern Struct_ov017_021d82fc_4 data_ov017_021d82fc;
extern int gSoundEffectManager_02108760;

// USA: func_020acecc
extern "C" ARM void func_020acecc(unsigned int* arg0, int arg1, int arg2)
{
    GameState* var0 = GameState::GetInstance();
    Struct_020acecc_2* var1 = (Struct_020acecc_2*)GetZone3D_02012fe4();
    func_0202ae18();
    void* var2 = GetFollowCamera_020100f8((char*)var0);
    Struct_020acecc_5* var3 = (Struct_020acecc_5*)func_0200ffd0((struct Struct_0200ffd0*)var0);
    Struct_020acecc_4* var4 = (Struct_020acecc_4*)GetZoneEntry_0200fd0c(var0);
    GameObject* var5 = var0->GetUnknownGameObject();
    var0->GetPartyMemberByIndex(0);
    func_020ad1f8(var1, arg1, arg2);

    if (var4->unknown_61_ != 0) {
        Struct_020acecc_3* var6 = func_0201b78c(var1, &var1->unknown_27b4_.unknown_4_);
        if (var6 != 0) {
            Vector3i var7 = var6->unknown_8_;
            var7.y = GetGroundHeight_02018fbc(var1, &var7);
            var5->obj3D_.position_ = var7;
            func_ov017_0219c598(&var7.x, &var6->unknown_20_, 0);
        }
    }

    if (arg1 == 0x2774) {
        Struct_020acecc_6 var8;
        var8.unknown_0_ = -1;
        var8.unknown_4_ = 0;
        var8.unknown_0_ = var3->unknown_0_.unknown_4_;
        func_020da77c(&data_ov017_021d82fc, 3, &var8);
        LoadExtraSoundSet_0205ebc0(&gSoundEffectManager_02108760, 0xa0, 0xa0);
        SetCameraTargetObjectIndex_020a2770(var2, 0xca);
        var3->unknown_19c_ = 1;
        var3->unknown_13c_ = 0;
        func_ov017_021d1c2c(0, 1);
        if (func_0201b868(var1, arg2) != 0) {
            Vector3i var9;
            func_020ad1f0((struct Struct_020acecc_7*)&var9, 0, 0, 0);
            var9.x = var1->unknown_27b4_.unknown_14_;
            var9.z = var1->unknown_27b4_.unknown_18_;
            if (arg2 >= 0x4e20 && arg2 <= 0x752f) {
                var9.x = fix32_Divide(var9.x, 0x6000);
                var9.y = fix32_Divide(var9.y, 0x6000);
                var9.z = fix32_Divide(var9.z, 0x6000);
            }
            var3->unknown_0_.position_ = var9;
            SetFacingInstantly_02033874((struct Struct_02033834*)var3, 0x3244);
            func_020adfa8(var3);
        } else {
            var3->unknown_0_.position_ = var1->unknown_27b4_.unknown_4_;
            SetFacingInstantly_02033874((struct Struct_02033834*)var3, var1->unknown_27b4_.unknown_10_);
            func_020adfa8(var3);
        }
        SetFlags04((GameResources*)arg0, 0x10044);
        ClearFlags04((GameResources*)arg0, 0x40000);
    } else if (arg1 >= 0x4e20 && arg1 <= 0x752f && arg2 == 0x2774) {
        func_ov017_021d1c2c(var1->unknown_27b4_.unknown_0_, (unsigned char)var1->unknown_27b4_.unknown_2_);
        short var10 = var0->GetUnknownGameObject()->obj3D_.unknown_4_;
        SetCameraTargetObjectIndex_020a2770(var2, var10);
        ClearFlags04((GameResources*)arg0, 0x10044);
        SetFlags04((GameResources*)arg0, 0x40000);
    } else if (arg1 != 0x2774 && arg2 == 0x2774) {
        if (data_ov017_021d82fc.effectKind_e_ == 3) {
            func_020da244(&data_ov017_021d82fc);
        }
        UnloadExtraSoundSet_0205ebec(&gSoundEffectManager_02108760);
        func_ov017_021d1c2c(var1->unknown_27b4_.unknown_0_, (unsigned char)var1->unknown_27b4_.unknown_2_);
        SetCameraTargetObjectIndex_020a2770(var2, GetProtagonistObjectIndex_020100a8(var0));
        ClearFlags04((GameResources*)arg0, 0x10044);
        SetFlags04((GameResources*)arg0, 0x40000);
    }
}
