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

extern "C" int GetMessageWindow_020421a0();
struct Struct_ov000_021735d0_3;
struct Struct_ov000_021735d0_2;
extern "C" struct Struct_ov000_021735d0_2* GetSelectedMemberPanel_ov000_0217f8c0(struct Struct_ov000_021735d0_3* battleUI);
extern "C" void ShowPanelCoupDeGraceDescription_ov000_02179cdc(void* battleUI, int panel);
extern "C" void BuildCoupDeGraceMenuText_ov000_02179ed8(void* battleUI, void* panel, void* textBuffer);
struct TextWindowManager_0205d5d0;
// USA: RefreshCoupDeGraceMenuText_ov000_02179c6c
extern "C" ARM void RefreshCoupDeGraceMenuText_ov000_02179c6c(void* battleUI, int panel) {
    void* selectedPanel = GetSelectedMemberPanel_ov000_0217f8c0((struct Struct_ov000_021735d0_3*)battleUI);
    ShowPanelCoupDeGraceDescription_ov000_02179cdc(battleUI, panel);
    void* textBuffer = *(void**)(GetMessageWindow_020421a0() + REGION_OFFSET_0);
    memset(textBuffer, 0, REGION_OFFSET_1);
    BuildCoupDeGraceMenuText_ov000_02179ed8(battleUI, selectedPanel, textBuffer);
#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 0x15, (int)textBuffer, 1);
#else
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 0x15, (int)textBuffer, 1, 0);
#endif
}
