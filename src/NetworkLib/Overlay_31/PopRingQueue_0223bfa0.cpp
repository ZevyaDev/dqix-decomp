#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" int FastIntModulus(int numerator, int denominator);

struct Struct_ov031_0223bfa0 {
    unsigned short slotCount_0_;
    unsigned char firstIndex_2_;
    unsigned char endIndex_3_;
};

// USA: PopPointerFromStack_ov031_0223bfa0
extern "C" ARM int PopPointerFromStack_ov031_0223bfa0(struct Struct_ov031_0223bfa0* stack) {
    int pointer = 0;
    unsigned int previousInterruptMask = DisableSpecificInterrupts(1);
    if (stack->firstIndex_2_ != stack->endIndex_3_) {
        int lastIndex = FastIntModulus(stack->endIndex_3_ + stack->slotCount_0_ - 1, stack->slotCount_0_);
        stack->endIndex_3_ = lastIndex;
        pointer = *(int*)((char*)stack + stack->endIndex_3_ * 4 + 4);
    }
    EnableSpecificInterrupts(previousInterruptMask);
    return pointer;
}
