#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

struct Struct_ov031_0224e3b8 {
	char unknown_0_[0x20];
	char unknown_20_[0x30];
	char unknown_50_[0x54 - 0x50];
	int serverAddress_54_;
	unsigned short serverPort_58_;
	unsigned char unknown_5a_;
	char unknown_5b_[0x5c - 0x5b];
};

extern Struct_ov031_0224e3b8 gSSLSessionCache_ov031_0224e3b8[4];


// USA: func_ov031_02207a10
extern "C" ARM void func_ov031_02207a10(void* arg0) {
	int var0;
	int var1;
	Struct_ov031_0224e3b8* var2;
	var1 = DisableIRQInterrupts();
	*(unsigned char*)((char*)arg0 + 0x30) = 0;
	var2 = gSSLSessionCache_ov031_0224e3b8;
	var0 = 0;
	do {
		if (var2->unknown_5a_ != 0 && var2->serverAddress_54_ == 0 && var2->serverPort_58_ == 0) {
			if (memcmp(var2, (char*)arg0 + 0x74, 0x20) == 0) {
				VectorizedInvertedMemcpy(var2->unknown_20_, arg0, 0x30);
				*(unsigned char*)((char*)arg0 + 0x30) = 1;
				break;
			}
		}
		var0++;
		var2++;
	} while (var0 < 4);
	SetIRQInterruptState(var1);
}
