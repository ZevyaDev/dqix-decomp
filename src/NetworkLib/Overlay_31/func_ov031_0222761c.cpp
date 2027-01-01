#include <globaldefs.h>

extern "C" void FreeAndClearPointer_ov031_0223cf70(void *pointer);
extern int gMessageFilePool_ov031_02290c40;

// USA: FreeMessageFilePool_ov031_0222761c
extern "C" ARM void FreeMessageFilePool_ov031_0222761c(void) {
	FreeAndClearPointer_ov031_0223cf70(&gMessageFilePool_ov031_02290c40);
}
