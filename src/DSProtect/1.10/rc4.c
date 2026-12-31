#include "rc4.h"

typedef struct {
	int  entryIndex_0_;
	int  swapIndex_4_;
	unsigned char   permutation_8_[256];
} Struct_ov029_jpn_021d94b4;

static void func_ov029_jpn_021d94b4(Struct_ov029_jpn_021d94b4* arg0, const void* arg1, unsigned long arg2);
static unsigned char func_ov029_jpn_021d9528(Struct_ov029_jpn_021d94b4* arg0);
static unsigned long func_ov029_jpn_021d9574(unsigned char* arg0);
static unsigned long func_ov029_jpn_021d9598(Struct_ov029_jpn_021d94b4* arg0, void* arg1, void* arg2, unsigned long arg3);
static unsigned long func_ov029_jpn_021d9634(Struct_ov029_jpn_021d94b4* arg0, void* arg1, void* arg2, unsigned long arg3);

static void func_ov029_jpn_021d94b4(Struct_ov029_jpn_021d94b4* arg0, const void* arg1, unsigned long arg2) {
	unsigned char   var0;
	unsigned char   var1;
	int  var2;
	unsigned char   var3;
	int  var4;
	int  var5;

	var2 = 0;
	var3 = 0;
	arg0->entryIndex_0_ = 0;
	arg0->swapIndex_4_ = 0;

	for (var5 = 0; var5 < 256; var5++) {
		arg0->permutation_8_[var5] = var5;
	}

	for (var4 = 255; var4 >= 0; var4--) {
		var0 = arg0->permutation_8_[var4];
		var3 = var3 + ((unsigned char*)arg1)[var2] + var0;
		var1 = arg0->permutation_8_[var3];

		arg0->permutation_8_[var3] = var0;
		arg0->permutation_8_[var4] = var1;

		var2++;
		if (var2 >= arg2) {
			var2 = 0;
		}
	}
}

static unsigned char func_ov029_jpn_021d9528(Struct_ov029_jpn_021d94b4* arg0) {
	unsigned char  var0;
	unsigned char  var1;
	unsigned char  var2;
	unsigned char  var3;

	var0 = arg0->entryIndex_0_ + 1;
	var1 = arg0->permutation_8_[var0];
	var2 = var1 + arg0->swapIndex_4_;
	var3 = arg0->permutation_8_[var2];

	arg0->entryIndex_0_ = var0;
	arg0->swapIndex_4_ = var2;

	arg0->permutation_8_[var2] = var1;
	arg0->permutation_8_[var0] = var3;

	return arg0->permutation_8_[(var1 + var3) & 0xFF];
}

static unsigned long func_ov029_jpn_021d9574(unsigned char* arg0) {
	int var0;
	for (var0 = 0; var0 < 256; var0++) {
		arg0[var0] = (unsigned char)var0 ^ 0x01;
	}

	return 0;
}

static unsigned long func_ov029_jpn_021d9598(Struct_ov029_jpn_021d94b4* arg0, void* arg1, void* arg2, unsigned long arg3) {
	unsigned char   var0[256];
	unsigned long  var1;
	unsigned char*  var2;
	unsigned char*  var3;

	if (arg3 & 3) {
		return -1;
	}

	var2 = (unsigned char*)arg1;
	var3 = (unsigned char*)arg2;

	func_ov029_jpn_021d9574(&var0[0]);

	for (var1 = 0; var1 < arg3; var1 += 4) {
		var3[var1]     = var2[var1]     ^ func_ov029_jpn_021d9528(arg0);
		var3[var1 + 1] = var2[var1 + 1] ^ func_ov029_jpn_021d9528(arg0);
		var3[var1 + 2] = var0[ var2[var1 + 2] ];
		var3[var1 + 3] = var2[var1 + 3];
	}

	return 0;
}

static unsigned long func_ov029_jpn_021d9634(Struct_ov029_jpn_021d94b4* arg0, void* arg1, void* arg2, unsigned long arg3) {
	return func_ov029_jpn_021d9598(arg0, arg1, arg2, arg3);
}

unsigned long func_ov029_jpn_021d9640(void* arg0, void* arg1, void* arg2, unsigned long arg3) {
	Struct_ov029_jpn_021d94b4 var0;
	func_ov029_jpn_021d94b4(&var0, arg0, 16);
	return func_ov029_jpn_021d9598(&var0, arg1, arg2, arg3) == -1 ? -1 : 0;
}

unsigned long func_ov029_jpn_021d9698(void* arg0, void* arg1, void* arg2, unsigned long arg3) {
	Struct_ov029_jpn_021d94b4 var0;
	func_ov029_jpn_021d94b4(&var0, arg0, 16);
	return func_ov029_jpn_021d9634(&var0, arg1, arg2, arg3) == -1 ? -1 : 0;
}
