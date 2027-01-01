#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov009_0218aa28 { int unknown_0_; int unknown_4_; int unknown_8_; };

extern "C" struct Struct_ov009_0218aa28 GetGameObjectPosition_02034104(GameObject* object);
extern "C" int fix32_Atan2(int arg0, int arg1);

struct Struct_02033834_2;
extern "C" void SetFacing_02033834(struct Struct_02033834_2* object, int angle);

struct Struct_02033b58;
extern "C" void SetMotionKeepingAnimation_02033b58(struct Struct_02033b58* object, unsigned char motion);

struct Struct_02032fd0;
extern "C" void StartShake_02032fd0(Struct_02032fd0* gameObject, short shakeOffset, unsigned short shakeTime);

struct Struct_02078cc0 {
    char unknown_0_[0x44];
    struct Struct_ov009_0218aa28 position_44_;
    char unknown_50_[0xb0 - 0x50];
    unsigned short turnSpeed_b0_;
    unsigned short moveSpeed_b2_;
    char unknown_b4_[0x166 - 0xb4];
    unsigned short targetObjectIndex_166_;
    char unknown_168_[0x17a - 0x168];
    unsigned char isAlertMarkShown_17a_;
};

// USA: func_02078cc0
extern "C" ARM int func_02078cc0(struct Struct_02078cc0* arg0) {
    GameState* var0 = GameState::GetInstance();
    GameObject* var1 = var0->GetPartyMemberByIndex(arg0->targetObjectIndex_166_);
    if (var1 == 0) {
        return 0;
    }
    SetMotionKeepingAnimation_02033b58((struct Struct_02033b58*)arg0, 0);
    arg0->turnSpeed_b0_ = 0x328;
    arg0->moveSpeed_b2_ = 0;
    struct Struct_ov009_0218aa28 var2 = GetGameObjectPosition_02034104(var1);
    struct Struct_ov009_0218aa28 var3;
    Vector3fix_Subtract((const Vector3fix*)&var2, (const Vector3fix*)&arg0->position_44_, (Vector3fix*)&var3);
    Vector3fix_Normalize((const Vector3fix*)&var3, (Vector3fix*)&var3);
    int var4 = fix32_Atan2(var3.unknown_0_, var3.unknown_8_);
    SetFacing_02033834((struct Struct_02033834_2*)arg0, var4);
    ((Object3D*)((unsigned char*)arg0))->EnableFlag(0x80);
    StartShake_02032fd0((struct Struct_02032fd0*)arg0, 0xcc, 0xaf0);
    arg0->isAlertMarkShown_17a_ = 0;
    return 1;
}
