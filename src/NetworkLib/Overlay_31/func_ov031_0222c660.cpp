#include <globaldefs.h>

struct Struct_ov031_0222c660 {
	unsigned char unknown_0_[0x10];
	int* securityOAMEntries_10_[5];
	int* signalOAMEntries_24_[5];
	unsigned char unknown_38_[0x51 - 0x38];
	unsigned char accessPointCount_51_;
	unsigned char unknown_52_[0x56 - 0x52];
	unsigned char isScrollUpdatePending_56_;
};
struct Struct_ov031_02290c8c_13 { unsigned char unknown_0_[2]; unsigned short scrollY_2_; Struct_ov031_0222c660* pWork_4_; };
extern Struct_ov031_02290c8c_13 gAccessPointListPage_ov031_02290c8c;

extern "C" int FastIntModulus(int numerator, int denominator);

// USA: PlaceAccessPointListIcons_ov031_0222c660
extern "C" ARM void PlaceAccessPointListIcons_ov031_0222c660(void) {
	int rowY = 0x36 - FastIntModulus(gAccessPointListPage_ov031_02290c8c.scrollY_2_, 0x1c);
	int rowCount = gAccessPointListPage_ov031_02290c8c.pWork_4_->accessPointCount_51_;
	if (rowCount > 5) rowCount = 5;
	for (int i = 0; i < rowCount; i++) {
		int* securityOAMEntry = gAccessPointListPage_ov031_02290c8c.pWork_4_->securityOAMEntries_10_[i];
		*securityOAMEntry = (*securityOAMEntry & 0xfe00ff00) | ((rowY - 2) & 0xff) | 0xb30000;
		int* signalOAMEntry = gAccessPointListPage_ov031_02290c8c.pWork_4_->signalOAMEntries_24_[i];
		*signalOAMEntry = (*signalOAMEntry & 0xfe00ff00) | ((rowY + 1) & 0xff) | 0xd20000;
		rowY += 0x1c;
	}
	gAccessPointListPage_ov031_02290c8c.pWork_4_->isScrollUpdatePending_56_ = 1;
}
