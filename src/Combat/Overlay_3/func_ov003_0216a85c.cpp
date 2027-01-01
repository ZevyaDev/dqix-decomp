#include <globaldefs.h>

struct Struct_ov003_02169eec_2 {
	unsigned short originX_0_;
	unsigned short originY_2_;
	unsigned char entryCount_4_;
	unsigned char unknown_5_[3];
	int pEntryXs_8_;
	int pEntryYs_c_;
	int pEntryWidths_10_;
	int pEntryHeights_14_;
};

// USA: ResetBankTouchArea_ov003_0216a85c
extern "C" ARM void ResetBankTouchArea_ov003_0216a85c(Struct_ov003_02169eec_2* touchArea) {
	touchArea->originX_0_ = 0;
	touchArea->originY_2_ = 0;
	touchArea->entryCount_4_ = 0;
	touchArea->pEntryHeights_14_ = 0;
	touchArea->pEntryWidths_10_ = 0;
	touchArea->pEntryYs_c_ = 0;
	touchArea->pEntryXs_8_ = 0;
}
