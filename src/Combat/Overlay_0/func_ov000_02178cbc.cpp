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
extern "C" void ShowPanelSpellDescription_ov000_02178d28(void* battleUI, void* panel);
extern "C" void BuildSpellListText_ov000_02178f28(void* battleUI, void* panel, void* textBuffer);

struct TextWindowManager_0205d5d0;
// USA: RefreshSpellListText_ov000_02178cbc
extern "C" ARM int RefreshSpellListText_ov000_02178cbc(void* battleUI, int, int) {
	void* panel = GetSelectedMemberPanel_ov000_0217f8c0((struct Struct_ov000_021735d0_3*)battleUI);
	ShowPanelSpellDescription_ov000_02178d28(battleUI, panel);
	void* textBuffer = *(void**)(GetMessageWindow_020421a0() + REGION_OFFSET_0);
	memset(textBuffer, 0, REGION_OFFSET_1);
	BuildSpellListText_ov000_02178f28(battleUI, panel, textBuffer);
#if defined(jpn)
	return SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 0xf, (int)textBuffer, 1);
#else
	return SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 0xf, (int)textBuffer, 1, 0);
#endif
}
