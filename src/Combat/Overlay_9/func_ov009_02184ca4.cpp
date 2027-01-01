// USA: CopyCompanionCreationMenuToVRAM_ov009_02184ca4
#include <globaldefs.h>
#include "Resource/CharacterCreationUI.h"
#include "Graphics/BGLayer.h"

struct TextWindowManager_0205d2bc;
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(TextWindowManager_0205d2bc*);
#if defined(jpn)
extern "C" void BuildCompanionCreationStepBG_ov009_02184e58(unsigned char*);
extern "C" void RefreshCompanionCreationSummaryText_ov023_021d9a6c(char*);
extern "C" void ClearCompanionCreationStepWindowText_ov023_021d9d34(char*);
extern "C" void func_ov023_021d9e60(char*);
extern "C" void RefreshCompanionCreationConfirmationText_ov023_021da1dc(unsigned char*);
#else
extern "C" void BuildCompanionCreationStepBG_ov009_02184e58(unsigned char*);
extern "C" void RefreshCompanionCreationSummaryText_ov023_021d9a6c(char*);
extern "C" void ClearCompanionCreationStepWindowText_ov023_021d9d34(char*);
extern "C" void func_ov023_021d9e60(char*);
extern "C" void RefreshCompanionCreationConfirmationText_ov023_021da1dc(unsigned char*);
#endif

extern "C" ARM void CopyCompanionCreationMenuToVRAM_ov009_02184ca4(unsigned char* menu) {
    CompanionCreationMenu_ov009_021842a0* companionCreationMenu = (CompanionCreationMenu_ov009_021842a0*)menu;
#if defined(jpn)
    BuildCompanionCreationStepBG_ov009_02184e58(menu);
#else
    BuildCompanionCreationStepBG_ov009_02184e58(menu);
#endif
    signed char step = companionCreationMenu->step_c58_;
    if (step == 0 || step == 12)
        return;
    if (companionCreationMenu->flags_d9c_ & 0x80)
        return;
    CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc((TextWindowManager_0205d2bc*)&companionCreationMenu->windowManagers_1f8_[0]);
    CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc((TextWindowManager_0205d2bc*)&companionCreationMenu->windowManagers_1f8_[1]);
    if (companionCreationMenu->flags_d9c_ & 0x1000) {
        ((BGLayer*)(&companionCreationMenu->bgLayers_158_[0]))->UploadIndexBuffer((const void*)(0));
        companionCreationMenu->flags_d9c_ &= ~0x1000;
    }
    if (companionCreationMenu->flags_d9c_ & 0x2000) {
        ((BGLayer*)(&companionCreationMenu->bgLayers_158_[3]))->UploadIndexBuffer((const void*)(0));
#if defined(jpn)
        if (companionCreationMenu->step_c58_ == 8 || companionCreationMenu->step_c58_ == 9)
#else
        signed char stepsAfterName = step - 8;
        if ((unsigned char)stepsAfterName <= 1)
#endif
            ((BGLayer*)(&companionCreationMenu->bgLayers_158_[2]))->UploadIndexBuffer((const void*)(0));
        companionCreationMenu->flags_d9c_ &= ~0x2000;
    }
#if defined(jpn)
    RefreshCompanionCreationSummaryText_ov023_021d9a6c((char*)menu);
    ClearCompanionCreationStepWindowText_ov023_021d9d34((char*)menu);
    func_ov023_021d9e60((char*)menu);
    RefreshCompanionCreationConfirmationText_ov023_021da1dc(menu);
#else
    RefreshCompanionCreationSummaryText_ov023_021d9a6c((char*)menu);
    ClearCompanionCreationStepWindowText_ov023_021d9d34((char*)menu);
    func_ov023_021d9e60((char*)menu);
    RefreshCompanionCreationConfirmationText_ov023_021da1dc(menu);
#endif
}
