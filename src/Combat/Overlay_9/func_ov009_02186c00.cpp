#include <globaldefs.h>
#include "Resource/CharacterCreationUI.h"


extern "C" void ConfigureStepCursor_ov009_02188c2c(CompanionCreationMenu_ov009_021842a0* menu);
extern "C" void SetStepCursorLayout_ov009_02188d9c(CompanionCreationMenu_ov009_021842a0* menu);
extern "C" void SetCursorRectToItem_ov009_02188e70(CompanionCreationMenu_ov009_021842a0* menu, int index);
extern "C" void ApplyCompanionCreationPick_ov009_02188944(CompanionCreationMenu_ov009_021842a0* menu, int pickIndex);
extern "C" int UpdateCompanionCreationInput_ov009_02188ee8(CompanionCreationMenu_ov009_021842a0* menu);
#if defined(jpn)
extern "C" void SetCompanionCreationStep_ov009_021855dc(unsigned char*, int);
#else
extern "C" void SetCompanionCreationStep_ov009_021855dc(unsigned char* menu, int step);
#endif
extern "C" void EaseCameraEyeTo_0202ee38(char* camera, int destination, int stepDivisor);
extern "C" void EaseCameraTargetTo_0202ee58(char* camera, int destination, int stepDivisor);

extern const Vector3fix gCompanionCreationFaceCameraEye_ov009_0218a9f8;
extern const Vector3fix gCompanionCreationFaceCameraTarget_ov009_0218aa04;
extern const Vector3fix gCompanionCreationDefaultCameraEye_ov009_0218aa10;
extern const Vector3fix gCompanionCreationDefaultCameraTarget_ov009_0218aa1c;

// USA: UpdateCompanionCreationEyeColorChoice_ov009_02186c00
extern "C" ARM void UpdateCompanionCreationEyeColorChoice_ov009_02186c00(CompanionCreationMenu_ov009_021842a0* menu)
{
    if (menu->subStep_c59_ == 0)
    {
        ConfigureStepCursor_ov009_02188c2c(menu);
        SetStepCursorLayout_ov009_02188d9c(menu);
        SetCursorRectToItem_ov009_02188e70(menu, menu->eyeColors_da8_[menu->gender_da3_]);
        Vector3fix faceCameraEye = gCompanionCreationFaceCameraEye_ov009_0218a9f8;
        Vector3fix faceCameraTarget = gCompanionCreationFaceCameraTarget_ov009_0218aa04;
        EaseCameraEyeTo_0202ee38((char*)menu->camera_924_, (int)&faceCameraEye, 0x1e000);
        EaseCameraTargetTo_0202ee58((char*)menu->camera_924_, (int)&faceCameraTarget, 0x1e000);
        menu->targetFacing_804_ = 0x1eb;
        menu->flags_d9c_ = (menu->flags_d9c_ | 8) & ~1;
        menu->subStep_c59_++;
    }
    else if (menu->subStep_c59_ == 1)
    {
        if (menu->flags_d9c_ & 0x80)
            return;
        ApplyCompanionCreationPick_ov009_02188944(menu, menu->eyeColors_da8_[menu->gender_da3_]);
        menu->subStep_c59_++;
    }
    else if (menu->subStep_c59_ == 2)
    {
        if (!(menu->flags_d9c_ & 1) && !(menu->flags_d9c_ & 8))
            menu->flags_d9c_ |= 1;
        int choice = UpdateCompanionCreationInput_ov009_02188ee8(menu);
        int isStepChanged = 0;
        if (choice == -2)
        {
            SetCompanionCreationStep_ov009_021855dc((unsigned char*)menu, 8);
            isStepChanged = 1;
        }
        else if (choice == -3)
        {
            SetCompanionCreationStep_ov009_021855dc((unsigned char*)menu, 6);
            isStepChanged = 1;
        }
        else if (choice >= 101 && choice <= 108)
        {
            int step = choice - 100;
            if (step <= menu->furthestSteps_da0_[menu->gender_da3_] && step != menu->step_c58_)
            {
                SetCompanionCreationStep_ov009_021855dc((unsigned char*)menu, (unsigned char)step);
                isStepChanged = 1;
            }
        }
        if (isStepChanged)
        {
            Vector3fix defaultCameraEye = gCompanionCreationDefaultCameraEye_ov009_0218aa10;
            Vector3fix defaultCameraTarget = gCompanionCreationDefaultCameraTarget_ov009_0218aa1c;
            EaseCameraEyeTo_0202ee38((char*)menu->camera_924_, (int)&defaultCameraEye, 0x1e000);
            EaseCameraTargetTo_0202ee58((char*)menu->camera_924_, (int)&defaultCameraTarget, 0x1e000);
        }
    }
}
