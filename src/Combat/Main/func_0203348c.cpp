#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/Vector.h"

extern "C" float _fflt(int v);

struct Struct_0203348c {
    char unknown_0_[0x24];
    int drawY_24_;
    int landingY_28_;
    unsigned short fallUpdateCount_2c_;
};

struct Struct_0203348c_2 {
    unsigned short pitfallTime_0_0_ : 15;
    unsigned short unknown_1_7_ : 1;
};

struct Struct_020332ac : Object3D {
    short fallSpeed_ac_, targetFacing_ae_, unknown_b0_;
    short moveSpeed_b2_, maxMoveSpeed_b4_, moveAcceleration_b6_;
    char unknown_b8_[6];
    unsigned char motion_be_, previousMotion_bf_;
    char unknown_c0_;
    unsigned char unknown_c1_0_ : 2;
    unsigned char unknown_c1_2_ : 1;
    unsigned char unknown_c1_3_ : 5;
    unsigned char unknown_c2_0_ : 5;
    unsigned char unknown_c2_5_ : 1;
    unsigned char unknown_c2_6_ : 2;
    unsigned char battleCooldown_c3_;
    Struct_0203348c_2 unknown_c4_;
    short unknown_c6_;
    Vector3fix unknown_c8_;
    Vector3fix moveTarget_d4_;
    unsigned char unknown_e0_0_ : 1;
    unsigned char unknown_e0_1_ : 7;
    char unknown_e1_[0x1f];
    Struct_0203348c unknown_100_;
};

// USA: UpdateGameObjectMovement_0203348c
extern "C" ARM void UpdateGameObjectMovement_0203348c(Struct_020332ac* object) {
    if (object->unknown_e0_0_ || object->unknown_c2_5_ || object->unknown_c1_2_) {
        return;
    }
    GameState* gameState = GameState::GetInstance();
    unsigned int deltaTime = gameState->GetEffectiveDeltaTime();
    int tickCount = gameState->GetTickCount();
    int isInPitfall = object->unknown_c4_.pitfallTime_0_0_ != 0;
    if (isInPitfall) {
        if (deltaTime >= object->unknown_c4_.pitfallTime_0_0_) {
            object->unknown_c4_.pitfallTime_0_0_ = 0;
        } else {
            object->unknown_c4_.pitfallTime_0_0_ -= deltaTime;
        }
    }
    int moveAmount = object->moveSpeed_b2_;
    int speedChange = object->moveAcceleration_b6_ * tickCount;
    if (object->motion_be_ == 1) {
        if (moveAmount < object->maxMoveSpeed_b4_) {
            object->moveSpeed_b2_ = speedChange + moveAmount;
        } else if (moveAmount - object->maxMoveSpeed_b4_ < speedChange) {
            object->moveSpeed_b2_ = object->maxMoveSpeed_b4_;
        } else {
            object->moveSpeed_b2_ = moveAmount - speedChange;
        }
    } else if (moveAmount > 0) {
        object->moveSpeed_b2_ = moveAmount - speedChange;
    } else {
        object->moveSpeed_b2_ = 0;
    }
    int isStillInPitfall = object->unknown_c4_.pitfallTime_0_0_ != 0;
    if (isStillInPitfall || object->unknown_100_.drawY_24_ != 0) {
        moveAmount = 0;
    }
    if (0.0f < _fflt(moveAmount)) {
        int rotationY = object->rotation_.y;
        int maxMoveSpeed = object->maxMoveSpeed_b4_;
        int turnAngle = fix32SignedAngleDistance(rotationY, object->targetFacing_ae_);
        int absTurnAngle = fix32abs(turnAngle);
        int turningSpeedLimit = FIX32_MULTIPLY(maxMoveSpeed, 0x1000 - fix32_Divide(absTurnAngle, 0x3244));
        if (turningSpeedLimit < moveAmount) {
            moveAmount = turningSpeedLimit;
        }
        moveAmount = moveAmount * tickCount;
        int moveAngle = rotationY;
        if (object->unknown_0_ & 0x100) {
            moveAngle = object->targetFacing_ae_;
        }
        Vector3fix moveVector;
        moveVector.x = fix32sin(moveAngle);
        moveVector.y = 0;
        moveVector.z = fix32cos(moveAngle);
        Vector3fixMultiplyScalar(&moveVector, moveAmount, &moveVector);
        Vector3fix newPosition;
        Vector3fix_Add(&object->position_, &moveVector, &newPosition);
        object->position_ = newPosition;
    }
    Vector3fix position = object->position_;
    position.y = position.y - object->fallSpeed_ac_;
    if (position.y < -0x32000) {
        position.y = 0x32000;
    }
    object->position_ = position;
    if (object->unknown_100_.drawY_24_ != 0) {
        object->unknown_100_.fallUpdateCount_2c_++;
        object->unknown_100_.drawY_24_ -= object->unknown_100_.fallUpdateCount_2c_ * 0x51;
        if (object->unknown_100_.drawY_24_ < object->unknown_100_.landingY_28_) {
            object->unknown_100_.fallUpdateCount_2c_ = 0;
            object->unknown_100_.drawY_24_ = 0;
            object->unknown_100_.landingY_28_ = 0;
        }
    }
}
