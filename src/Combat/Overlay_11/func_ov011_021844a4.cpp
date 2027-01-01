#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void* FindHeapById_ov011_021842c8(void* heap);

struct Struct_ov011_021844a4 { char unknown_0_[0x9c]; void* pCharacterData_9c_; unsigned int characterDataSize_a0_; void* characterDataHeapId_a4_; };

// USA: AllocateMenuCharacterData_ov011_021844a4
extern "C" ARM int AllocateMenuCharacterData_ov011_021844a4(struct Struct_ov011_021844a4* menu, void* heapId, unsigned int characterDataSize) {
    void* heap = FindHeapById_ov011_021842c8(menu);
    if (heap == 0) return 1;
    void* characterData = ((SafeAllocator*)((char*)heap + 4))->Allocate(characterDataSize);
    menu->pCharacterData_9c_ = characterData;
    if (characterData == 0) return 1;
    menu->characterDataHeapId_a4_ = heapId;
    menu->characterDataSize_a0_ = characterDataSize;
    return 0;
}
