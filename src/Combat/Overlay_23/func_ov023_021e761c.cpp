#include <globaldefs.h>
#include "Resource/CharacterCreationUI.h"
#include "Graphics/OBJSpriteSet.h"

namespace {
struct Struct_ov023_021e761c {
    unsigned char unknown_0_[0x78];
    Struct_ov023_021d9c7c windowManager_78_;
    unsigned char unknown_134_[0x5dc - 0x78 - sizeof(Struct_ov023_021d9c7c)];
    int isLoaded_5dc_;
};
}

struct TextWindowManager_0205d1e0;
extern "C" void ClearTextWindowManagerBGScreenData_0205d1e0(TextWindowManager_0205d1e0*);

struct TextWindowManager_0205d228;
extern "C" void DrawTextWindows_0205d228(TextWindowManager_0205d228*);

struct TextWindowManager_0205d274;
extern "C" void FlushTextWindowManagerBGScreenData_0205d274(TextWindowManager_0205d274*);


#if defined(jpn)
extern "C" void DrawPlayerInfoPanel_ov023_021e761c(void* panel);
#endif

// USA: DrawPlayerInfoPanel_ov023_021e761c
// JPN: DrawPlayerInfoPanel_ov023_021e761c
extern "C" ARM void DrawPlayerInfoPanel_ov023_021e761c(void *panel) {
	Struct_ov023_021e761c* playerInfoPanel = static_cast<Struct_ov023_021e761c*>(panel);
	if (playerInfoPanel->isLoaded_5dc_ == 0) return;

	ClearTextWindowManagerBGScreenData_0205d1e0(((TextWindowManager_0205d1e0*)(&playerInfoPanel->windowManager_78_)));
	DrawTextWindows_0205d228(((TextWindowManager_0205d228*)(&playerInfoPanel->windowManager_78_)));
	FlushTextWindowManagerBGScreenData_0205d274(((TextWindowManager_0205d274*)(&playerInfoPanel->windowManager_78_)));

#if !defined(jpn)
	char* panelBytes = static_cast<char*>(panel);
	if (*(int*)(panelBytes + 0x3c) != 2) return;
	if (*(int*)(panelBytes + 0x604) == 0) return;

	char *metatile = *(char**)(panelBytes + 0x608);
	if (metatile == NULL) return;

	unsigned char hasPageTag = *(unsigned char*)(panelBytes + 0x60d);
	int destinationObjIndex;
	if (hasPageTag != 0) {
		unsigned char isSecondPageIconShown = *(unsigned char*)(panelBytes + 0x60c);
		metatile = metatile + isSecondPageIconShown * 0x28;
		destinationObjIndex = isSecondPageIconShown + 3;
	} else {
		metatile = metatile + 0x50;
		destinationObjIndex = 5;
	}
	*(unsigned char*)(metatile + 0x22) = (unsigned char)destinationObjIndex;
	*(int*)(metatile + 0x14) = 0xd0000;
	*(int*)(metatile + 0x18) = 0x10000;

	((OBJSpriteSet*)(*(void**)(panelBytes + 0x604)))->DrawMetatile((OBJSpriteSet::Metatile*)(metatile));
#endif
}

