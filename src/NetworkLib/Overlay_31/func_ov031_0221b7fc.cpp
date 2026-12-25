#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int ReadNVRAM_ov031_0221b6f0(int, int, int);

// USA: VerifyNVRAMBlock_ov031_0221b7fc
extern "C" ARM int VerifyNVRAMBlock_ov031_0221b7fc(int expectedBytes, int nvramOffset, int size, int readbackBuffer) {
	if (ReadNVRAM_ov031_0221b6f0(nvramOffset, size, readbackBuffer) == 0) return 0;
	return memcmp((const void*)(expectedBytes), (const void*)(readbackBuffer), size) == 0;
}
