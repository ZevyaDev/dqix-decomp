#include <globaldefs.h>

struct Struct_ov012_02185ab8
{
#if defined(jpn)
    char unknown1_0_[0x90];
    char unknown_ac_[0xd0c - 0x90];
    char unknown_d28_[0x608];
    char unknown_1314_[0x1340 - 0x1314];
#else
    char unknown_0_[0xac];
    char unknown_ac_[0xd28 - 0xac];
    char unknown_d28_[0x60c];
    char unknown_1334_[0x1370 - 0x1334];
#endif
    unsigned char unknown_1370_;
    unsigned char unknown_1371_;
};

struct TextWindowManager_0205d2bc;
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(TextWindowManager_0205d2bc*);
struct Struct_ov002_02155f4c;
extern "C" void CopyPlayerInfoPanelToVRAM_ov023_021e76a8(Struct_ov002_02155f4c*);
extern "C" unsigned int DrawSelectedKeyLabel_ov023_021e6b8c(Struct_ov012_02185ab8* profileMenu);

// USA: CopyProfileMenuToVRAM_ov012_02185ab8
#if defined(jpn)
extern "C" ARM void CopyProfileMenuToVRAM_ov012_02185ab8(Struct_ov012_02185ab8* profileMenu)
#else
extern "C" ARM unsigned int CopyProfileMenuToVRAM_ov012_02185ab8(Struct_ov012_02185ab8* profileMenu)
#endif
{
    CopyPlayerInfoPanelToVRAM_ov023_021e76a8((Struct_ov002_02155f4c*)profileMenu->unknown_d28_);
    if (profileMenu->unknown_1371_ != 0)
        CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc((TextWindowManager_0205d2bc*)profileMenu->unknown_ac_);
#if !defined(jpn)
    return DrawSelectedKeyLabel_ov023_021e6b8c(profileMenu);
#endif
}
