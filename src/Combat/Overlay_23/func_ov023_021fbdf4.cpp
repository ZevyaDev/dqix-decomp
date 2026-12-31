#include <globaldefs.h>
#if defined(jpn)
#define REGION_FIELD_0 0x716
#else
#define REGION_FIELD_0 0x79a
#endif


extern "C" void DrawItemInfoPanelStats_ov023_021ddf5c(void *panel, int memberIndex);

struct Struct_ov004_02158bd4 {
	char unknown_0_[REGION_FIELD_0];
	unsigned char memberIndex_79a_;
};

// USA: SetItemInfoPanelMember_ov023_021fbdf4
extern "C" ARM void SetItemInfoPanelMember_ov023_021fbdf4(struct Struct_ov004_02158bd4 *itemInfoPanel, int memberIndex) {
	itemInfoPanel->memberIndex_79a_ = memberIndex;
	DrawItemInfoPanelStats_ov023_021ddf5c((char*)itemInfoPanel + 0x20, memberIndex);
}
