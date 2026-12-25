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

void DecryptCodeRanges_ov029_021d9824(Struct_ov029_021d9824* codeRange) {
	unsigned long*  instruction;
	unsigned long   rangeSize;
	unsigned long*  rangeEnd;
	unsigned long   key;

	if (codeRange == 0 || codeRange->unknown_0_ == 0) {
		return;
	}

	do {
		key = 0xF03852CB;

		instruction = (unsigned long*)codeRange->unknown_0_;
		rangeSize = codeRange->unknown_4_ - (unsigned long)&data_ov029_021da8e0 - 0x1200;

		if (instruction == 0) {
			break;
		}

		instruction = (void*)instruction - 0x1200;
		rangeEnd = instruction + (rangeSize / 4);

		for (; instruction < rangeEnd; instruction++) {
			switch (func_ov029_021d97e8(*instruction)) {
				case Enum_ov029_021d97e8_1:
				case Enum_ov029_021d97e8_3:
					{
						unsigned long opcode = (*instruction & 0xFF000000) ^ 0x01000000;
						unsigned long branchOffset = ((*instruction & 0x00FFFFFF) - 0x482) & 0x00FFFFFF;

						*instruction = opcode | branchOffset;

						key ^= *instruction >> 24;
						key &= 0x00FFFFFF;
					}
					break;

				case Enum_ov029_021d97e8_2:
					*instruction ^= 0x01000000;
				default:
					*instruction ^= key;

					key ^= *instruction;
					key ^= *instruction >> 8;
					key &= 0x00FFFFFF;
					break;
			}
		}

		func_ov029_021d97c0((void*)(codeRange->unknown_0_ - 0x1200), rangeSize);

		codeRange++;
	} while (codeRange->unknown_0_ != 0);
}
