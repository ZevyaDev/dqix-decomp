extern "C" {
#include "encryptor.h"

#include "rc4.h"
}
#include "NitroSDK/Cache.h"

void func_ov029_jpn_021d9300(unsigned long* arg0) {
	unsigned char   var0[16];
	int  var1;
	unsigned long  var2;
	unsigned long  var3;

	var2 = arg0[-1];

	for (var1 = 0; var1 < 16; var1++) {
		var0[var1] = var2 >> ((var1 % 4) * 8);
		if (var1 % 15 == 0) {
			var0[var1] ^= 0xFF;
		}
	}

	var3 = 0;
	while (var2 != arg0[var3]) {
		var3++;
	}

	if (var3 > 0) {
		func_ov029_jpn_021d9698(&var0[0], arg0, arg0, var3 * 4);
	}

	CleanInvalidateCacheRange(arg0, var3 * 4);
	InvalidateInstructionCacheRange(arg0, var3 * 4);
}

void func_ov029_jpn_021d93cc(unsigned long* arg0) {
	unsigned char   var0[16];
	int  var1;
	unsigned long  var2;
	unsigned long  var3;

	var2 = arg0[1];

	for (var1 = 0; var1 < 16; var1++) {
		var0[var1] = var2 >> ((var1 % 4) * 8);
		if (var1 % 15 == 0) {
			var0[var1] ^= 0xFF;
		}
	}

	while (*arg0 != var2) {
		arg0--;
	}

	arg0++;

	var3 = 0;
	while (var2 != arg0[var3]) {
		var3++;
	}

	if (var3 > 0) {
		func_ov029_jpn_021d9640(&var0[0], arg0, arg0, var3 * 4);
	}

	CleanInvalidateCacheRange(arg0, var3 * 4);
	InvalidateInstructionCacheRange(arg0, var3 * 4);
}
