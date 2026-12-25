#include <globaldefs.h>

struct OAMEntry_ov031_0223ba20_2 {
    int unknown_0_;
    int unknown_4_;
};

struct OAMAllocation_ov031_0223ba20 {
    char unknown_0_[8];
    OAMEntry_ov031_0223ba20_2* pOAMEntries_8_;
    unsigned char oamCount_c_;
};

extern "C" void RemoveListNode_ov031_0223d8a0(void* node);
extern "C" void PushPointerToStack_ov031_0223bf48(int stack, void* pointer);
extern void* gOAMRangeAllocators_ov031_02290d28;

// USA: FreeSprite_ov031_0223ba20
extern "C" ARM void FreeSprite_ov031_0223ba20(void* sprite) {
    OAMAllocation_ov031_0223ba20* allocation = (OAMAllocation_ov031_0223ba20*)sprite;
    int isSubScreen = 0;

    OAMEntry_ov031_0223ba20_2* entry = allocation->pOAMEntries_8_;
    int i = 0;
    int entryCount = allocation->oamCount_c_;
    if (entryCount > 0) {
        do {
            entry->unknown_0_ = (entry->unknown_0_ & 0xc1fffcff) | 0x200;
            i++;
            entry++;
        } while (i < allocation->oamCount_c_);
    }

    RemoveListNode_ov031_0223d8a0(sprite);

    void* spriteScreens = gOAMRangeAllocators_ov031_02290d28;
    if ((unsigned int)sprite >= (unsigned int)((char*)spriteScreens + 0x228)) {
        isSubScreen = 1;
    }
    int freeStack = *(int*)((char*)spriteScreens + isSubScreen * 0x228 + 0x224);
    PushPointerToStack_ov031_0223bf48(freeStack, sprite);
}
