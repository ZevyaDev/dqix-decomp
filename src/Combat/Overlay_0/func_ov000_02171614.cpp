#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0xc2
#define REGION_OFFSET_1 0xdc
#define REGION_OFFSET_2 0xc4
#else
#define REGION_OFFSET_0 0x82
#define REGION_OFFSET_1 0x9c
#define REGION_OFFSET_2 0x84
#endif


struct Struct_ov000_02171614 {
	unsigned char unknown_0_[REGION_OFFSET_0];
	unsigned short spellCount_82_;
	unsigned char unknown_84_[REGION_OFFSET_1 - REGION_OFFSET_2];
	int spells_9c_[0x42];
};

// USA: ClearPartyMemberPanelSpells_ov000_02171614
extern "C" ARM void ClearPartyMemberPanelSpells_ov000_02171614(struct Struct_ov000_02171614* panel) {
	int i;
	for (i = 0; i < 0x42; i++) {
		panel->spells_9c_[i] = 0;
	}
	panel->spellCount_82_ = 0;
}
