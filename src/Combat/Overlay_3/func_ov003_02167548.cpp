// USA: DrawMemberInfoPanel_ov003_02167548
#include <globaldefs.h>

struct MenuLayout_0207fcb8;
extern "C" void ClearMenuLayoutBGScreenData_0207fcb8(MenuLayout_0207fcb8* menuLayout);
struct MenuLayout_0207fd00;
extern "C" void DrawMenuLayoutWindows_0207fd00(MenuLayout_0207fd00* menuLayout);
struct MenuLayout_0207fd44_2;
extern "C" void FlushMenuLayoutBGScreenData_0207fd44(MenuLayout_0207fd44_2* menuLayout);

struct Struct_ov003_02160134 {
    char unknown_0_[0x10];
    void* pMenuLayout_10_;
#if defined(jpn)
    char unknown_14_[0x44 - 0x14];
#else
    char unknown1_14_[0x74 - 0x14];
#endif
    unsigned char loadState_74_;
};

extern "C" ARM void DrawMemberInfoPanel_ov003_02167548(Struct_ov003_02160134* memberInfoPanel) {
    if (memberInfoPanel->loadState_74_ && memberInfoPanel->pMenuLayout_10_) {
        ClearMenuLayoutBGScreenData_0207fcb8((MenuLayout_0207fcb8*)memberInfoPanel->pMenuLayout_10_);
        DrawMenuLayoutWindows_0207fd00((MenuLayout_0207fd00*)memberInfoPanel->pMenuLayout_10_);
        FlushMenuLayoutBGScreenData_0207fd44((MenuLayout_0207fd44_2*)memberInfoPanel->pMenuLayout_10_);
    }
}
