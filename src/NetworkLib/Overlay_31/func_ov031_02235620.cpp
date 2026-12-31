#include <globaldefs.h>

struct Struct_ov031_02235620 {
	short unknown_0_;
	short unknown_2_;
	short unknown_4_;
	short unknown_6_;
};

extern "C" void GetScrollBarPartRect_ov031_0223566c(int part, Struct_ov031_02235620* rect);
extern "C" int IsTouchHeldInRect_ov031_0223d414(Struct_ov031_02235620* rect);

// USA: func_ov031_02235620
extern "C" ARM int func_ov031_02235620(void) {
	int var0 = 2;
	Struct_ov031_02235620 var1;
	do {
		GetScrollBarPartRect_ov031_0223566c(var0, &var1);
		if (IsTouchHeldInRect_ov031_0223d414(&var1) != 0) return var0;
		var0++;
	} while (var0 <= 3);
	return 0;
}
