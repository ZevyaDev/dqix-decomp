#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0204027c_3 {
    char unknown_0_[0x38];
    int useCount_38_;
};

struct Struct_0204027c {
    unsigned int slotCount_0_;
    unsigned char loadCount_4_;
    unsigned char unknown_5_;
    unsigned char unknown_6_;
    unsigned char unknown_7_;
    struct Struct_0204027c_3* pSlots_8_;
};

struct NPCSpriteCache_0204027c_2;
extern "C" int FindNPCSpriteSlotByName_02040404(struct NPCSpriteCache_0204027c_2* spriteCache, const char* name);
extern "C" void LoadNPCSpriteData_0203fce0(void* spriteData, char* spriteName, int allocator);
extern "C" void ParseNPCSpriteFile_0203fd5c(void* spriteData, void* fileName, int allocator, void* fileData);

// USA: AcquireNPCSpriteSlot_0204027c
extern "C" ARM int AcquireNPCSpriteSlot_0204027c(struct Struct_0204027c* spriteCache, const char* name, int allocator, void* fileData) {
    int slotIndex;
    unsigned int i;
    unsigned char var2;
    if (spriteCache->pSlots_8_ == NULL) {
        return -1;
    }
    var2 = spriteCache->unknown_5_;
    slotIndex = -1;
    if (var2 == 0) {
        slotIndex = FindNPCSpriteSlotByName_02040404((struct NPCSpriteCache_0204027c_2*)spriteCache, name);
    }
    if (slotIndex > -1) {
        spriteCache->pSlots_8_[slotIndex].useCount_38_++;
        return slotIndex;
    }
    for (i = 0; i < spriteCache->slotCount_0_; i++) {
        if (spriteCache->pSlots_8_[i].useCount_38_ < 0) {
            slotIndex = i;
            break;
        }
    }
    if (slotIndex < 0) {
        return -1;
    }
    if (fileData != NULL) {
        ParseNPCSpriteFile_0203fd5c((char*)&spriteCache->pSlots_8_[slotIndex] + 0x10, (void*)name, allocator, fileData);
    } else {
        LoadNPCSpriteData_0203fce0((char*)&spriteCache->pSlots_8_[slotIndex] + 0x10, (char*)name, allocator);
    }
    spriteCache->pSlots_8_[slotIndex].useCount_38_ = 0;
    strcpy((char*)&spriteCache->pSlots_8_[slotIndex], name);
    spriteCache->loadCount_4_++;
    return slotIndex;
}
