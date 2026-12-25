#include <globaldefs.h>

struct MenuLayoutTextEntry_02080fa8_2 { int value_0_; };
struct MenuLayoutTextEntryList_0207f524 { struct MenuLayoutTextEntry_02080fa8_2* pEntries_0_; short count_4_; };
struct MenuLayout_02080fa8 { char unknown_0_[4]; struct MenuLayoutTextEntryList_0207f524 textEntries_4_; };
extern "C" void SetMenuLayoutTextValue_02080fa8(struct MenuLayout_02080fa8* menuLayout, int textId, int value);

struct Struct_ov003_02167b34_2 { char unknown_0_[0x10]; struct MenuLayout_02080fa8* pMenuLayout_10_; };

// USA: FillMemberInfoPanelStats_ov003_02168088
extern "C" ARM void FillMemberInfoPanelStats_ov003_02168088(struct Struct_ov003_02167b34_2* memberInfoPanel, int* stats) {
	struct MenuLayout_02080fa8* menuLayout;
	short textId;
	unsigned char i;
	if (!stats) return;
	menuLayout = memberInfoPanel->pMenuLayout_10_;
	textId = 0x13;
	for (i = 0; i < 0xc; i++) {
		SetMenuLayoutTextValue_02080fa8(menuLayout, textId, stats[i]);
		textId++;
	}
}
