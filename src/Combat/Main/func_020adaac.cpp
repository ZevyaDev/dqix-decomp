#include <globaldefs.h>
#include "NitroSDK/Matrix.h"
#include "GameState/GameState.h"
#include "Input/Input.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_02040774_2;
struct Struct_02033834;
struct Struct_02038138;
struct Struct_020968d0 {
    char unknown_0_[0x224];
    unsigned char isTouchActive_224_;
};
struct Struct_020adaac {
    char unknown_0_[0x44];
    Vector3i position_44_;
    char unknown_50_[4];
    int rotationY_54_;
    char unknown_58_[0x5a];
    short moveSpeed_b2_;
    short maxMoveSpeed_b4_;
    char unknown_b6_[0x7e];
    int inputSource_134_;
    char unknown_138_[0xc];
    int moveSpeed_144_;
    int turnSpeed_148_;
    char unknown_14c_[0x18];
    Vector3i middlePosition_164_;
    char unknown_170_[4];
    Vector3i rearPosition_174_;
    char unknown_180_[0x1c];
    unsigned char isControllable_19c_;
    char unknown_19d_[3];
    unsigned char keyDirection_1a0_;
};
extern "C" void* func_020100bc(GameState*);
extern "C" void GetZone3D_02012fe4();
extern "C" void SetObject3DPosition_020407b4(Struct_02040774_2*, int, int, int);
extern "C" void* GetArrowSprites_ov017_0218d268(void*);
extern "C" int GetCameraYaw_0202e7f0(void*);
extern "C" int GetTouchDragDirectionAngle_020968c4(Struct_02038138*);
int fix32ReduceAngle0To2Pi(int);
int fix32SignedAngleDistance(int, int);
extern "C" int IsTouchDragged_020968d0(Struct_020968d0*, int*);
extern "C" void SetFacingInstantly_02033874(Struct_02033834*, int);
extern const int gDPadHeadingTable_020e9118[8];

// USA: UpdateStarflightMovementFromInput_020adaac
extern "C" ARM void UpdateStarflightMovementFromInput_020adaac(Struct_020adaac* starflight) {
    void* camera = func_020100bc(GameState::GetInstance());
    void* gameResources = GetGameResources();
    int targetAngle;
    GetZone3D_02012fe4();
    SetObject3DPosition_020407b4((Struct_02040774_2*)starflight, starflight->position_44_.x, 0xa000, starflight->position_44_.z);
    Vector3i middlePosition = starflight->middlePosition_164_;
    middlePosition.y = 0xa000;
    starflight->middlePosition_164_ = middlePosition;
    Vector3i rearPosition = starflight->rearPosition_174_;
    rearPosition.y = 0xa000;
    starflight->rearPosition_174_ = rearPosition;
    starflight->inputSource_134_ = 0;
    if (g_keyManager.IsUpHeld() && g_keyManager.IsLeftHeld()) {
        starflight->inputSource_134_ = 1;
        starflight->keyDirection_1a0_ = 12;
    } else if (g_keyManager.IsUpHeld() && g_keyManager.IsRightHeld()) {
        starflight->inputSource_134_ = 1;
        starflight->keyDirection_1a0_ = 13;
    } else if (g_keyManager.IsDownHeld() && g_keyManager.IsLeftHeld()) {
        starflight->inputSource_134_ = 1;
        starflight->keyDirection_1a0_ = 14;
    } else if (g_keyManager.IsDownHeld() && g_keyManager.IsRightHeld()) {
        starflight->inputSource_134_ = 1;
        starflight->keyDirection_1a0_ = 15;
    } else if (g_keyManager.IsUpHeld()) {
        starflight->inputSource_134_ = 1;
        starflight->keyDirection_1a0_ = 8;
    } else if (g_keyManager.IsDownHeld()) {
        starflight->inputSource_134_ = 1;
        starflight->keyDirection_1a0_ = 9;
    } else if (g_keyManager.IsLeftHeld()) {
        starflight->inputSource_134_ = 1;
        starflight->keyDirection_1a0_ = 10;
    } else if (g_keyManager.IsRightHeld()) {
        starflight->inputSource_134_ = 1;
        starflight->keyDirection_1a0_ = 11;
    }
    if (g_touchInput.timeHeld_ > 5) starflight->inputSource_134_ = 2;
    if (!starflight->isControllable_19c_) {
        starflight->inputSource_134_ = 0;
        return;
    }
    if (starflight->inputSource_134_ == 1 || starflight->inputSource_134_ == 2) {
        Struct_020968d0* arrowSprites = (Struct_020968d0*)GetArrowSprites_ov017_0218d268(gameResources);
        if (starflight->inputSource_134_ == 1) {
            int directionAngle = gDPadHeadingTable_020e9118[starflight->keyDirection_1a0_ - 8];
            targetAngle = directionAngle + GetCameraYaw_0202e7f0(camera);
        } else if (arrowSprites->isTouchActive_224_) {
            targetAngle = GetTouchDragDirectionAngle_020968c4((Struct_02038138*)arrowSprites);
        }
        int facing = starflight->rotationY_54_;
        targetAngle = fix32ReduceAngle0To2Pi(targetAngle);
        facing = fix32ReduceAngle0To2Pi(facing);
        int turnSpeed = starflight->turnSpeed_148_;
        int angleDistance = fix32SignedAngleDistance(facing, targetAngle);
        if (angleDistance > 0) {
            if (angleDistance < turnSpeed) facing = targetAngle;
            else facing += turnSpeed;
        } else if (angleDistance < 0) {
            if (-angleDistance < turnSpeed) facing = targetAngle;
            else facing -= turnSpeed;
        }
        facing = fix32ReduceAngle0To2Pi(facing);
        if (IsTouchDragged_020968d0(arrowSprites, 0) || !arrowSprites->isTouchActive_224_)
            SetFacingInstantly_02033874((Struct_02033834*)starflight, facing);
    }
    starflight->moveSpeed_b2_ = starflight->moveSpeed_144_;
    starflight->maxMoveSpeed_b4_ = starflight->moveSpeed_144_;
}
