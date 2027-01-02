#include <globaldefs.h>

#if defined(jpn)
extern "C" void DrawPlayerInfoPanel_ov023_021e761c(void*);
const int kProfileWindowOffset = 0x90;
const int kProfileCardOffset = 0xd0c;
#else
const int kProfileWindowOffset = 0xac;
const int kProfileCardOffset = 0xd28;
#endif

struct TextWindowManager_0205d274;
extern "C" void FlushTextWindowManagerBGScreenData_0205d274(TextWindowManager_0205d274*);
struct TextWindowManager_0205d228;
extern "C" void DrawTextWindows_0205d228(TextWindowManager_0205d228*);
struct TextWindowManager_0205d1e0;
extern "C" void ClearTextWindowManagerBGScreenData_0205d1e0(TextWindowManager_0205d1e0*);
extern "C" void DrawKeyboardSelectedKey_ov023_021e6b04(char*);
extern "C" void DrawPlayerInfoPanel_ov023_021e761c(void*);
extern "C" void FillBGUnderTextWindows_0205da88(void*, int, int, int);
extern "C" void DrawProfileMenuCursorSprite_ov023_021e67f4(char*);
extern "C" void DrawProfileMenuArrows_ov023_021e68cc(char*);
extern "C" void DrawProfileBirthDateConfirmButton_ov023_021e6a14(char*);
extern "C" void func_ov023_021e6a90(void*);

// USA: DrawProfileMenu_ov012_02185a24
extern "C" ARM void DrawProfileMenu_ov012_02185a24(char* profileMenu) {
    DrawPlayerInfoPanel_ov023_021e761c(profileMenu + kProfileCardOffset);
    ClearTextWindowManagerBGScreenData_0205d1e0((TextWindowManager_0205d1e0*)(profileMenu + kProfileWindowOffset));
    DrawTextWindows_0205d228((TextWindowManager_0205d228*)(profileMenu + kProfileWindowOffset));
    FillBGUnderTextWindows_0205da88(profileMenu + kProfileWindowOffset, 1, 2, 1);
    FillBGUnderTextWindows_0205da88(profileMenu + kProfileWindowOffset, 1, 3, 1);
    FillBGUnderTextWindows_0205da88(profileMenu + kProfileWindowOffset, 2, 3, 0);
    FlushTextWindowManagerBGScreenData_0205d274((TextWindowManager_0205d274*)(profileMenu + kProfileWindowOffset));
    DrawProfileMenuCursorSprite_ov023_021e67f4(profileMenu);
    DrawProfileMenuArrows_ov023_021e68cc(profileMenu);
    DrawProfileBirthDateConfirmButton_ov023_021e6a14(profileMenu);
    func_ov023_021e6a90(profileMenu);
    DrawKeyboardSelectedKey_ov023_021e6b04(profileMenu);
}
