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
extern "C" void ShowPanelItemDescription_ov000_0217964c(void* battleUI, void* panel);
extern "C" void BuildPanelItemListText_ov000_0217979c(void* battleUI, void* panel, void* textBuffer);

struct TextWindowManager_0205d5d0;
// USA: RefreshPanelItemListText_ov000_021795e0
extern "C" ARM int RefreshPanelItemListText_ov000_021795e0(void* battleUI, int, int) {
	void* panel = GetSelectedMemberPanel_ov000_0217f8c0((struct Struct_ov000_021735d0_3*)battleUI);
	ShowPanelItemDescription_ov000_0217964c(battleUI, panel);
	void* textBuffer = *(void**)(GetMessageWindow_020421a0() + REGION_OFFSET_0);
	memset(textBuffer, 0, REGION_OFFSET_1);
	BuildPanelItemListText_ov000_0217979c(battleUI, panel, textBuffer);
#if defined(jpn)
	return SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 0x11, (int)textBuffer, 1);
#else
	return SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 0x11, (int)textBuffer, 1, 0);
#endif
}
