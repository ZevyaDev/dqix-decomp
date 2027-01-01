#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern void* gAccessPointSearch_ov031_02290cf8;

// USA: AllocateAccessPointSearch_ov031_02235780
extern "C" ARM void AllocateAccessPointSearch_ov031_02235780(void) {
	if (gAccessPointSearch_ov031_02290cf8 != NULL) return;
	gAccessPointSearch_ov031_02290cf8 = AllocateZeroedMemory_ov031_0223cf4c(0x1e60, 0x20);
}
