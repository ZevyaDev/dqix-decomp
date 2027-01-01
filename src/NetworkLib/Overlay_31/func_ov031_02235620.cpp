#include <globaldefs.h>

struct Struct_ov031_02235620 {
	short unknown_0_;
	short unknown_2_;
	short unknown_4_;
	short unknown_6_;
};

extern "C" void GetScrollBarPartRect_ov031_0223566c(int part, Struct_ov031_02235620* rect);
extern "C" int IsTouchHeldInRect_ov031_0223d414(Struct_ov031_02235620* rect);

// USA: GetHeldScrollBarArrow_ov031_02235620
extern "C" ARM int GetHeldScrollBarArrow_ov031_02235620(void) {
	int part = 2;
	Struct_ov031_02235620 partRect;
	do {
		GetScrollBarPartRect_ov031_0223566c(part, &partRect);
		if (IsTouchHeldInRect_ov031_0223d414(&partRect) != 0) return part;
		part++;
	} while (part <= 3);
	return 0;
}
