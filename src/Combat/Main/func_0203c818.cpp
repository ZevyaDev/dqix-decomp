#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_0203c818_3;
extern "C" void AdvanceNPCSpriteAnimation_0203f20c(Struct_0203c818_3*);
extern "C" void UpdateNPCSpriteTalkAnimation_0203ca24(void* sprite, void* camera);
struct Struct_0203c818;
extern "C" void MoveNPCSpriteTowardTarget_0203c960(Struct_0203c818*);
int fix32ReduceAngle0To2Pi(int angle);

struct Struct_0203c818_2 {
    char unknown_0_[4];
    Vector3fix position_4_;
    char unknown_10_[0x5c - 0x10];
    int flags_5c_;
    int angle_60_;
    int targetFacing_64_;
    int turnSpeed_68_;
    Vector3fix unknown_6c_;
    char unknown_78_[0x88 - 0x78];
    int idleTime_88_;
};

// USA: UpdateNPCSprite_0203c818
extern "C" ARM void UpdateNPCSprite_0203c818(Struct_0203c818_2* sprite, void* camera, int deltaTime, int tickCount) {
    AdvanceNPCSpriteAnimation_0203f20c((Struct_0203c818_3*)sprite);

    if ((sprite->flags_5c_ & 0x10) || (sprite->flags_5c_ & 0x20)) {
        UpdateNPCSpriteTalkAnimation_0203ca24(sprite, camera);
    } else {
        int isTurning;
        int turnStep;
        int angleToTarget;

        if (sprite->flags_5c_ & 1) {
            MoveNPCSpriteTowardTarget_0203c960((Struct_0203c818*)sprite);
        }

        isTurning = 0;
        turnStep = sprite->turnSpeed_68_ * tickCount;
        angleToTarget = 0;

        if (sprite->angle_60_ < sprite->targetFacing_64_) {
            angleToTarget = sprite->targetFacing_64_ - sprite->angle_60_;
            if (angleToTarget > 0x3244) {
                angleToTarget -= 0x3244 * 2;
            }
        } else if (sprite->targetFacing_64_ < sprite->angle_60_) {
            angleToTarget = -(sprite->angle_60_ - sprite->targetFacing_64_);
            if (angleToTarget < -0x3244) {
                angleToTarget += 0x3244 * 2;
            }
        }

        if (angleToTarget > 0) {
            if (angleToTarget < turnStep) {
                sprite->angle_60_ = sprite->targetFacing_64_;
            } else {
                sprite->angle_60_ = sprite->angle_60_ + turnStep;
            }
            sprite->flags_5c_ |= 2;
            isTurning = 1;
        } else if (angleToTarget < 0) {
            if (-angleToTarget < turnStep) {
                sprite->angle_60_ = sprite->targetFacing_64_;
            } else {
                sprite->angle_60_ = sprite->angle_60_ - turnStep;
            }
            sprite->flags_5c_ |= 2;
            isTurning = 1;
        }

        if (isTurning == 0) {
            sprite->flags_5c_ &= ~2;
        }

        sprite->angle_60_ = fix32ReduceAngle0To2Pi(sprite->angle_60_);
        sprite->unknown_6c_ = sprite->position_4_;

        if (!(sprite->flags_5c_ & 1)) {
            sprite->idleTime_88_ = sprite->idleTime_88_ + deltaTime;
        } else {
            sprite->idleTime_88_ = 0;
        }
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
