#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void DescrambleSSID_ov031_022157f8(int ssid, void *descrambledSSID);
extern char gDescrambledSSIDSignature_ov031_02249b3c;

// USA: func_ov031_02215718
extern "C" ARM int func_ov031_02215718(int arg0) {
	unsigned int var0[6];
	DescrambleSSID_ov031_022157f8(arg0, var0);
	return memcmp(var0, &gDescrambledSSIDSignature_ov031_02249b3c, 8) == 0;
}
