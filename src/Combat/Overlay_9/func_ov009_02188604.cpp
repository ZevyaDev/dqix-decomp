#include <globaldefs.h>
#include "Input/Input.h"


struct Vector3fix {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

struct Struct_ov009_02188454;

extern "C" Vector3fix GetCharacterModelRotation_ov023_021e613c(void* rotation);
int fix32ReduceAngle0To2Pi(int angle);
extern "C" void SetCharacterModelFacing_ov023_021e60e0(void* characterModel, unsigned int angle);
extern "C" void SetCharacterModelRotation_ov023_021e6088(void* characterModel, Struct_ov009_02188454* rotation);

struct Struct_ov009_021842a0_2 {
#if defined(jpn)
    char unknown_0_[0x7bc];
#else
    char unknown1_0_[0x7f8];
#endif
    void* pShownModel_7f8_;
    void* unknown_7fc_;
    int unknown_800_;
    int targetFacing_804_;
    char unknown_808_[0xd9c - 0x808];
    unsigned int flags_d9c_;
};

// USA: UpdateCompanionModelRotation_ov009_02188604
extern "C" ARM void UpdateCompanionModelRotation_ov009_02188604(Struct_ov009_021842a0_2* menu, unsigned int tickCount)
{
    if (menu->flags_d9c_ & 8)
    {
        int isFacingTarget = 0;
        Vector3fix rotation = GetCharacterModelRotation_ov023_021e613c(menu->pShownModel_7f8_);
        int angle;
        int currentAngle = rotation.unknown_4_;
        int angleToTarget = fix32ReduceAngle0To2Pi(menu->targetFacing_804_ - currentAngle);
        if (angleToTarget >= 0 && angleToTarget < 0x3244)
        {
            angle = currentAngle + angleToTarget / 12;
            for (unsigned int i = 0; i < tickCount - 1; i++)
                angle += fix32ReduceAngle0To2Pi(menu->targetFacing_804_ - angle) / 12;
        }
        else if (angleToTarget >= 0x3244 && angleToTarget < 0x6488)
        {
            angle = currentAngle - (0x6488 - angleToTarget) / 12;
            for (unsigned int i = 0; i < tickCount - 1; i++)
                angle -= (0x6488 - fix32ReduceAngle0To2Pi(menu->targetFacing_804_ - angle)) / 12;
        }
        SetCharacterModelFacing_ov023_021e60e0(menu->pShownModel_7f8_, fix32ReduceAngle0To2Pi(angle));
        int remainingAngle = fix32ReduceAngle0To2Pi(menu->targetFacing_804_ - angle);
        if ((remainingAngle < 0 ? -remainingAngle : remainingAngle) < 40)
            isFacingTarget = 1;
        else if (((0x6488 - remainingAngle) < 0 ? -(0x6488 - remainingAngle) : (0x6488 - remainingAngle)) < 40)
            isFacingTarget = 1;
        if (isFacingTarget)
        {
            SetCharacterModelFacing_ov023_021e60e0(menu->pShownModel_7f8_, fix32ReduceAngle0To2Pi(menu->targetFacing_804_));
            menu->targetFacing_804_ = 0;
            menu->flags_d9c_ &= ~8;
        }
    }
    else if (menu->flags_d9c_ & 1)
    {
        int isLHeld = 0;
        int isRHeld = 0;
        int isTouched = 0;
        int touchX;
        int touchY;
        g_touchInput.GetTouchPoint(&touchX, &touchY);
        if (g_touchInput.pressed_ != 0 || (g_touchInput.isRepeatValid_ != 0 && g_touchInput.currentReading_.isHeld != 0) ||
            g_touchInput.released_ != 0)
        {
            isTouched = 1;
            if (touchY >= 0xa9 && touchY <= 0xb1)
            {
                if (touchX >= 0xe && touchX <= 0x17)
                    isLHeld = 1;
                if (touchX >= 0x3b && touchX <= 0x44)
                    isRHeld = 1;
            }
        }
        if (isTouched == 0)
        {
            if (g_keyManager.TestKeysHeld(0x200))
                isLHeld = 1;
            if (g_keyManager.TestKeysHeld(0x100))
                isRHeld = 1;
        }
        if (isLHeld != 0 && isRHeld != 0)
        {
            menu->targetFacing_804_ = 0x1eb;
            menu->flags_d9c_ |= 8;
        }
        else if (isLHeld != 0 || isRHeld != 0)
        {
            Vector3fix newRotation = GetCharacterModelRotation_ov023_021e613c(menu->pShownModel_7f8_);
            if (isLHeld != 0)
                newRotation.unknown_4_ += (int)(4096.0f * (0.08f * tickCount));
            if (isRHeld != 0)
                newRotation.unknown_4_ -= (int)(4096.0f * (0.08f * tickCount));
            newRotation.unknown_4_ = fix32ReduceAngle0To2Pi(newRotation.unknown_4_);
            SetCharacterModelRotation_ov023_021e6088(menu->pShownModel_7f8_, (Struct_ov009_02188454*)&newRotation);
        }
    }
}
