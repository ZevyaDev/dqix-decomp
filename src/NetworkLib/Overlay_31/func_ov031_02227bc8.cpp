#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern int* gSimpleStartStatus_ov031_02290c48;

extern "C" int CopySimpleStartResult_ov031_02222adc(void* resultBytes);
extern "C" void func_020c9be0(void);

// USA: GetSimpleStartProgress_ov031_02227bc8
extern "C" ARM int GetSimpleStartProgress_ov031_02227bc8(void) {
	char resultBytes[0xe8];
	int state = *gSimpleStartStatus_ov031_02290c48;
	switch (state) {
		case 0:
		case 1:
		case 3:
		case 5:
			return 0;
		case 2:
			return 1;
		case 4:
			return 2;
		case 6: {
			int copyResult = CopySimpleStartResult_ov031_02222adc(resultBytes);
			if (copyResult != 1) {
				func_020c9be0();
			}
			int securityType = *(int*)(resultBytes + 0x20);
			if (securityType >= 0 && securityType <= 3) {
				int keyNumber = *(int*)(resultBytes + 0x24);
				if (keyNumber == 1) {
					return 3;
				}
			}
			return 5;
		}
		case 7:
			return 4;
	}
}
