#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0xc6
#define REGION_OFFSET_1 0x430
#define REGION_OFFSET_2 0xc7
#else
#define REGION_OFFSET_0 0x86
#define REGION_OFFSET_1 0x3f0
#define REGION_OFFSET_2 0x87
#endif


struct Struct_ov000_02171b3c {
	unsigned char unknown_0_[REGION_OFFSET_0];
	unsigned char itemCount_86_;
	unsigned char unknown_87_[REGION_OFFSET_1 - REGION_OFFSET_2];
	int items_3f0_[0x10];
};

// USA: ClearPartyMemberPanelItems_ov000_02171b3c
extern "C" ARM void ClearPartyMemberPanelItems_ov000_02171b3c(struct Struct_ov000_02171b3c* panel) {
	int i;
	for (i = 0; i < 0x10; i++) {
		panel->items_3f0_[i] = 0;
	}
	panel->itemCount_86_ = 0;
}
