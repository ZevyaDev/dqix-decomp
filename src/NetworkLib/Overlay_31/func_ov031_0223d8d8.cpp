#include <globaldefs.h>

unsigned int DisableSpecificInterrupts(unsigned int mask);
unsigned int EnableSpecificInterrupts(unsigned int mask);

struct Struct_ov031_0223d8d8 {
	struct Struct_ov031_0223d8d8* pPrevious_0_; /* 0x0 */
	struct Struct_ov031_0223d8d8* pNext_4_; /* 0x4 */
};

struct Struct_ov031_0223d8d8_2 {
	struct Struct_ov031_0223d8d8* pPrevious_0_;
};

// USA: InsertListNodeBefore_ov031_0223d8d8
extern "C" ARM void InsertListNodeBefore_ov031_0223d8d8(struct Struct_ov031_0223d8d8_2* nextNode, struct Struct_ov031_0223d8d8* node) {
	unsigned int previousInterruptMask = DisableSpecificInterrupts(1);
	nextNode->pPrevious_0_->pNext_4_ = node;
	node->pPrevious_0_ = nextNode->pPrevious_0_;
	node->pNext_4_ = (struct Struct_ov031_0223d8d8*)nextNode;
	nextNode->pPrevious_0_ = node;
	EnableSpecificInterrupts(previousInterruptMask);
}
