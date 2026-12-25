#include <globaldefs.h>

unsigned int DisableSpecificInterrupts(unsigned int mask);
unsigned int EnableSpecificInterrupts(unsigned int mask);

struct Struct_ov031_0223d8a0 { Struct_ov031_0223d8a0* pPrevious_0_; Struct_ov031_0223d8a0* pNext_4_; };

// USA: RemoveListNode_ov031_0223d8a0
extern "C" ARM void RemoveListNode_ov031_0223d8a0(Struct_ov031_0223d8a0* node) {
	unsigned int previousInterruptMask = DisableSpecificInterrupts(1);
	node->pPrevious_0_->pNext_4_ = node->pNext_4_;
	node->pNext_4_->pPrevious_0_ = node->pPrevious_0_;
	node->pNext_4_ = NULL;
	node->pPrevious_0_ = NULL;
	EnableSpecificInterrupts(previousInterruptMask);
}
