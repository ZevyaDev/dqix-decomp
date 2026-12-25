#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" int FastIntModulus(int, int);
extern "C" void func_020c9be0(void);

struct Struct_ov031_0223bf48 {
	unsigned short slotCount_0_;
	unsigned char firstIndex_2_;
	unsigned char volatile endIndex_3_;
	int pointers_4_[64];
};

// USA: PushPointerToStack_ov031_0223bf48
extern "C" ARM void PushPointerToStack_ov031_0223bf48(struct Struct_ov031_0223bf48* stack, int pointer) {
	unsigned int previousInterruptMask = DisableSpecificInterrupts(1);
	int nextEndIndex = FastIntModulus(stack->endIndex_3_ + 1, stack->slotCount_0_);
	if (nextEndIndex == stack->firstIndex_2_) {
		func_020c9be0();
	}
	stack->pointers_4_[stack->endIndex_3_] = pointer;
	stack->endIndex_3_ = nextEndIndex;
	EnableSpecificInterrupts(previousInterruptMask);
}
