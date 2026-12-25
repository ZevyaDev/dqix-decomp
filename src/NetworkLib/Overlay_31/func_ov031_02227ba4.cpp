#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" int func_ov031_02222a10();
extern "C" void func_020c9be0(void);
extern "C" int FreeAndClearPointer_ov031_0223cf70(void*);
extern char gSimpleStartStatus_ov031_02290c48;

// USA: EndSimpleStart_ov031_02227ba4
extern "C" ARM int EndSimpleStart_ov031_02227ba4(void) {
	if (func_ov031_02222a10() != 1) func_020c9be0();
	return FreeAndClearPointer_ov031_0223cf70(&gSimpleStartStatus_ov031_02290c48);
}
