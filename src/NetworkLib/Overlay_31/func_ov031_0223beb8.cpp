#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);

struct Struct_ov031_0223beb8 { short slotCount_0_; unsigned char firstIndex_2_; unsigned char endIndex_3_; };

// USA: func_ov031_0223beb8
extern "C" ARM void* func_ov031_0223beb8(int arg0) {
	unsigned int var0 = (arg0 + 1) * 4 + 8;
	Struct_ov031_0223beb8* var1 = (Struct_ov031_0223beb8*)AllocateZeroedMemory_ov031_0223cf4c(var0, 4);
	var1->slotCount_0_ = arg0 + 1;
	var1->firstIndex_2_ = 0;
	var1->endIndex_3_ = 0;
	return var1;
}
