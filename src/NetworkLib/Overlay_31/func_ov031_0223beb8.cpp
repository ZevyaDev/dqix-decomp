#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);

struct Struct_ov031_0223beb8 { short slotCount_0_; unsigned char firstIndex_2_; unsigned char endIndex_3_; };

// USA: CreatePointerStack_ov031_0223beb8
extern "C" ARM void* CreatePointerStack_ov031_0223beb8(int capacity) {
	unsigned int stackSize = (capacity + 1) * 4 + 8;
	Struct_ov031_0223beb8* stack = (Struct_ov031_0223beb8*)AllocateZeroedMemory_ov031_0223cf4c(stackSize, 4);
	stack->slotCount_0_ = capacity + 1;
	stack->firstIndex_2_ = 0;
	stack->endIndex_3_ = 0;
	return stack;
}
