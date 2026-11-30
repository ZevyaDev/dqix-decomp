#include <globaldefs.h>

extern "C" int GetWifiConnectionStep_ov031_022134b0(void);
extern "C" void func_ov031_022132d4(void);
extern "C" int func_ov031_022141d4(void*);
extern "C" void func_ov031_02213450(int);

// USA: func_ov031_022130ac
extern "C" ARM int func_ov031_022130ac(void) {
	unsigned char var0 = (unsigned char)GetWifiConnectionStep_ov031_022134b0();
	if (var0 == 0 || var0 == 0x12) {
		func_ov031_022132d4();
		return 1;
	}
	func_ov031_022141d4(&var0);
	func_ov031_02213450(var0);
	return 0;
}
