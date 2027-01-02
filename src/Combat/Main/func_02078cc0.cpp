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

// USA: EnterFieldMonsterShakeState_02078cc0
extern "C" ARM int EnterFieldMonsterShakeState_02078cc0(struct Struct_02078cc0* monster) {
    GameState* gameState = GameState::GetInstance();
    GameObject* member = gameState->GetPartyMemberByIndex(monster->targetObjectIndex_166_);
    if (member == 0) {
        return 0;
    }
    SetMotionKeepingAnimation_02033b58((struct Struct_02033b58*)monster, 0);
    monster->turnSpeed_b0_ = 0x328;
    monster->moveSpeed_b2_ = 0;
    struct Struct_ov009_0218aa28 memberPosition = GetGameObjectPosition_02034104(member);
    struct Struct_ov009_0218aa28 direction;
    Vector3fix_Subtract((const Vector3fix*)&memberPosition, (const Vector3fix*)&monster->position_44_, (Vector3fix*)&direction);
    Vector3fix_Normalize((const Vector3fix*)&direction, (Vector3fix*)&direction);
    int angle = fix32_Atan2(direction.unknown_0_, direction.unknown_8_);
    SetFacing_02033834((struct Struct_02033834_2*)monster, angle);
    ((Object3D*)((unsigned char*)monster))->EnableFlag(0x80);
    StartShake_02032fd0((struct Struct_02032fd0*)monster, 0xcc, 0xaf0);
    monster->isAlertMarkShown_17a_ = 0;
    return 1;
}
