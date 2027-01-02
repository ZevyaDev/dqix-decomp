#include <globaldefs.h>

extern "C" int FastIntDivide(int numerator, unsigned int denominator);

struct Struct_ov031_02290ca0_16 {
	unsigned char unknown_0_;
	unsigned char unknown_1_;
	unsigned char unknown_2_;
	unsigned char unknown_3_;
	unsigned short scrollY_4_;
};
extern struct Struct_ov031_02290ca0_16 gConnectionSettingsPage_ov031_02290ca0;

// USA: GetVisibleConnectionSettingsRow_ov031_022305a4
extern "C" ARM int GetVisibleConnectionSettingsRow_ov031_022305a4(int row) {
	int candidateRow = FastIntDivide(gConnectionSettingsPage_ov031_02290ca0.scrollY_4_, 0x1d);
	int visibleRow = 0;
	do {
		if (candidateRow == row) return visibleRow;
		visibleRow++;
		candidateRow++;
	} while (visibleRow < 4);
	return -1;
}
