#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

extern "C" void DescrambleSSID_ov031_022157f8(int ssid, void *descrambledSSID);
extern char gDescrambledSSIDSignature_ov031_02249b3c;

// USA: func_ov031_02215778
extern "C" ARM void func_ov031_02215778(int arg0, void *arg1) {
	unsigned int var0[6];
	DescrambleSSID_ov031_022157f8(arg0, var0);
	if (memcmp(var0, &gDescrambledSSIDSignature_ov031_02249b3c, 8) == 0) {
		VectorizedInvertedMemcpy(&var0[2], arg1, 0xa);
	}
}
