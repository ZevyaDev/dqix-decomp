#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x28
#define REGION_OFFSET_1 0x800
#else
#define REGION_OFFSET_0 0x5c
#define REGION_OFFSET_1 0x960
#endif

#include "std_library_functions.h"

struct Struct_ov000_021735d0_3;
extern "C" void* GetSelectedMemberPanel_ov000_0217f8c0(struct Struct_ov000_021735d0_3* battleUI);
extern "C" void ShowItemDescriptionWindow_ov000_021781f8(void*, void*);
extern "C" int GetMessageWindow_020421a0();
extern "C" void BuildBattleWeaponListText_ov000_0217831c(void*, void*);
struct TextWindowManager_0205d5d0;
// USA: RefreshBattleWeaponListText_ov000_0217819c
extern "C" ARM void RefreshBattleWeaponListText_ov000_0217819c(void* battleUI) {
    void* panel = GetSelectedMemberPanel_ov000_0217f8c0((struct Struct_ov000_021735d0_3*)battleUI);
    ShowItemDescriptionWindow_ov000_021781f8(battleUI, panel);
    void* textBuffer = *(void**)(GetMessageWindow_020421a0() + REGION_OFFSET_0);
    memset(textBuffer, 0, REGION_OFFSET_1);
    BuildBattleWeaponListText_ov000_0217831c(battleUI, textBuffer);
#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 7, (int)textBuffer, 1);
#else
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 7, (int)textBuffer, 1, 0);
#endif
}
