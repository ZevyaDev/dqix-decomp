#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0xc4
#define REGION_OFFSET_1 0x1e4
#define REGION_OFFSET_2 0xc6
#else
#define REGION_OFFSET_0 0x84
#define REGION_OFFSET_1 0x1a4
#define REGION_OFFSET_2 0x86
#endif


struct Struct_ov000_0217193c {
	unsigned char unknown_0_[REGION_OFFSET_0];
	unsigned short abilityCount_84_;
	unsigned char unknown_86_[REGION_OFFSET_1 - REGION_OFFSET_2];
	int abilities_1a4_[0x93];
};

// USA: ClearPartyMemberPanelAbilities_ov000_0217193c
extern "C" ARM void ClearPartyMemberPanelAbilities_ov000_0217193c(struct Struct_ov000_0217193c* panel) {
	int i;
	for (i = 0; i < 0x93; i++) {
		panel->abilities_1a4_[i] = 0;
	}
	panel->abilityCount_84_ = 0;
}
