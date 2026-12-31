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
extern "C" void BuildBattleTacticsMenuText_ov000_02177ac8(void* battleUI, void* textBuffer);

struct TextWindowManager_0205d5d0;
// USA: RefreshBattleTacticsMenuText_ov000_02177a7c
extern "C" ARM int RefreshBattleTacticsMenuText_ov000_02177a7c(void* battleUI) {
	void* textBuffer = *(void**)(GetMessageWindow_020421a0() + REGION_OFFSET_0);
	memset(textBuffer, 0, REGION_OFFSET_1);
	BuildBattleTacticsMenuText_ov000_02177ac8(battleUI, textBuffer);
#if defined(jpn)
	return SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 4, (int)textBuffer, 1);
#else
	return SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)((char*)battleUI + 0x188), 4, (int)textBuffer, 1, 0);
#endif
}
