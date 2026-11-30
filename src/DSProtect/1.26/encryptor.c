#include "encryptor.h"

static void func_ov029_021d97c0(register void* arg0, register unsigned long arg1);

static asm void func_ov029_021d97c0(register void* arg0, register unsigned long arg1) {
	mov  ip, #0
	add  r1, r1, r0
	bic  r0, r0, #31
@1:
	mcr  p15, 0, ip, c7, c10, 4
	mcr  p15, 0, r0, c7, c14, 1
	mcr  p15, 0, r0, c7, c5, 1
	add  r0, r0, #32
	cmp  r0, r1
	blt  @1
	bx   lr
}

unsigned long func_ov029_021d97e8(unsigned long arg0) {
	unsigned char var0;

	var0 = arg0 >> 24;

	if ((var0 & 0x0E) == 0x0A) {
		if ((var0 & 0xF0) == 0xF0) {
			return Enum_ov029_021d97e8_1;
		}

		if (var0 & 0x01) {
			return Enum_ov029_021d97e8_2;
		} else {
			return Enum_ov029_021d97e8_3;
		}
	}

	return Enum_ov029_021d97e8_0;
}

void func_ov029_021d9824(Struct_ov029_021d9824* arg0) {
	unsigned long*  var0;
	unsigned long   var1;
	unsigned long*  var2;
	unsigned long   var3;

	if (arg0 == 0 || arg0->unknown_0_ == 0) {
		return;
	}

	do {
		var3 = 0xF03852CB;

		var0 = (unsigned long*)arg0->unknown_0_;
		var1 = arg0->unknown_4_ - (unsigned long)&data_ov029_021da8e0 - 0x1200;

		if (var0 == 0) {
			break;
		}

		var0 = (void*)var0 - 0x1200;
		var2 = var0 + (var1 / 4);

		for (; var0 < var2; var0++) {
			switch (func_ov029_021d97e8(*var0)) {
				case Enum_ov029_021d97e8_1:
				case Enum_ov029_021d97e8_3:
					{
						unsigned long var4 = (*var0 & 0xFF000000) ^ 0x01000000;
						unsigned long var5 = ((*var0 & 0x00FFFFFF) - 0x482) & 0x00FFFFFF;

						*var0 = var4 | var5;

						var3 ^= *var0 >> 24;
						var3 &= 0x00FFFFFF;
					}
					break;

				case Enum_ov029_021d97e8_2:
					*var0 ^= 0x01000000;
				default:
					*var0 ^= var3;

					var3 ^= *var0;
					var3 ^= *var0 >> 8;
					var3 &= 0x00FFFFFF;
					break;
			}
		}

		func_ov029_021d97c0((void*)(arg0->unknown_0_ - 0x1200), var1);

		arg0++;
	} while (arg0->unknown_0_ != 0);
}
