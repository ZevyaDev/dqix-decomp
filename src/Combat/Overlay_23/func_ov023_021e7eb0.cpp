#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/TryApplyElemFields.h"
#include "Resource/CharacterCreationUI.h"

namespace {
struct Struct_ov023_021e7eb0 {
    unsigned char unknown_0_[0x78];
    Struct_ov023_021d9c7c windowManager_78_;
    unsigned char unknown_134_[0x5d8 - 0x78 - sizeof(Struct_ov023_021d9c7c)];
    char* pText_5d8_;
};
}

class Struct_ov023_021e7eb0_2 { public: virtual void inline_ov023_021e7eb0(); };
typedef void (Struct_ov023_021e7eb0_2::*Type_0200f3a4_4)();
struct Struct_ov023_021fd7e4 { Type_0200f3a4_4 methods_0_[3]; };
extern const Struct_ov023_021fd7e4 gPlayerInfoPanelFirstPageRefreshTextMethods_ov023_021fd7e4;

extern "C" void ClearMessageParams_02046380(void*);
extern "C" int GetMessageWindow_020421a0(void);

// USA: RefreshPlayerInfoPanelFirstPage_ov023_021e7eb0
// JPN: func_ov023_021e8094
extern "C" ARM void RefreshPlayerInfoPanelFirstPage_ov023_021e7eb0(Struct_ov023_021e7eb0_2 *panel) {
	Struct_ov023_021e7eb0* playerInfoPanel = ((Struct_ov023_021e7eb0*)(panel));
	Struct_ov023_021fd7e4 textMethods = gPlayerInfoPanelFirstPageRefreshTextMethods_ov023_021fd7e4;
	int messageWindow = GetMessageWindow_020421a0();
	for (unsigned char i = 0; i < 3; i++) {
		ClearMessageParams_02046380((void*)messageWindow);
#if defined(jpn)
		memset(playerInfoPanel->pText_5d8_, 0, 0x800);
#else
		memset(playerInfoPanel->pText_5d8_, 0, 0x960);
#endif
		(panel->*textMethods.methods_0_[i])();
		SetTextWindowText_0205d5d0(((TextWindowManager_0205d5d0*)(&playerInfoPanel->windowManager_78_)), i, ((int)(playerInfoPanel->pText_5d8_)), 1
#if !defined(jpn)
			, 0
#endif
		);
	}
}

