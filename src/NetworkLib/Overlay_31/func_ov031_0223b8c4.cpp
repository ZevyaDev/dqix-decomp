#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


struct Struct_ov031_0223b8c4 {
    Struct_ov031_0223b8c4* pPrevious_0_;
    Struct_ov031_0223b8c4* pNext_4_;
    unsigned char* pOAMEntries_8_;
    unsigned char oamCount_c_;
    char unknown_d_[3];
};

struct Struct_ov031_0223b8c4_2 {
    char unknown_0_[0x200];
    Struct_ov031_0223b8c4 frontNode_200_;
    Struct_ov031_0223b8c4 backNode_210_;
    int unknown_220_;
    void* pFreeStack_224_;
};

extern Struct_ov031_0223b8c4_2* gOAMRangeAllocators_ov031_02290d28;
extern "C" Struct_ov031_0223b8c4* PopPointerFromStack_ov031_0223bfa0(void*);
extern "C" void InsertListNodeBefore_ov031_0223d8d8(Struct_ov031_0223b8c4*, Struct_ov031_0223b8c4*);
extern "C" void func_020c9be0();

static inline Struct_ov031_0223b8c4_2* inline_ov031_0223b8c4(int arg0) {
    Struct_ov031_0223b8c4_2* var0 = gOAMRangeAllocators_ov031_02290d28;
    var0 += arg0;
    return var0;
}

// USA: AllocateOAMRange_ov031_0223b8c4
extern "C" ARM Struct_ov031_0223b8c4* AllocateOAMRange_ov031_0223b8c4(int isSubScreen, int entryCount, int isFromFront) {
    Struct_ov031_0223b8c4* allocation = PopPointerFromStack_ov031_0223bfa0(inline_ov031_0223b8c4(isSubScreen)->pFreeStack_224_);
    Struct_ov031_0223b8c4* node;
    unsigned int previousInterruptMask = DisableSpecificInterrupts(1);
    if (isFromFront) {
        node = &inline_ov031_0223b8c4(isSubScreen)->frontNode_200_;
        if (node != &inline_ov031_0223b8c4(isSubScreen)->backNode_210_) {
            do {
                Struct_ov031_0223b8c4* nextNode = node->pNext_4_;
                unsigned char* gapStart = node->pOAMEntries_8_ + node->oamCount_c_ * 8;
                if (gapStart + entryCount * 8 <= nextNode->pOAMEntries_8_) {
                    allocation->pOAMEntries_8_ = gapStart;
                    InsertListNodeBefore_ov031_0223d8d8(nextNode, allocation);
                    break;
                }
                node = nextNode;
            } while (node != &gOAMRangeAllocators_ov031_02290d28[isSubScreen].backNode_210_);
        }
        if (node == &gOAMRangeAllocators_ov031_02290d28[isSubScreen].backNode_210_) func_020c9be0();
    } else {
        node = &inline_ov031_0223b8c4(isSubScreen)->backNode_210_;
        if (node != &inline_ov031_0223b8c4(isSubScreen)->frontNode_200_) {
            do {
                Struct_ov031_0223b8c4* previousNode = node->pPrevious_0_;
                unsigned char* rangeStart = node->pOAMEntries_8_ - entryCount * 8;
                if (rangeStart >= previousNode->pOAMEntries_8_ + previousNode->oamCount_c_ * 8) {
                    allocation->pOAMEntries_8_ = rangeStart;
                    InsertListNodeBefore_ov031_0223d8d8(node, allocation);
                    break;
                }
                node = previousNode;
            } while (node != &gOAMRangeAllocators_ov031_02290d28[isSubScreen].frontNode_200_);
        }
        if (node == &gOAMRangeAllocators_ov031_02290d28[isSubScreen].frontNode_200_) func_020c9be0();
    }
    EnableSpecificInterrupts(previousInterruptMask);
    allocation->oamCount_c_ = entryCount;
    return allocation;
}
