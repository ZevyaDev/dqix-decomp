#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_0201f580 {
    char unknown_0_[0x2c];
    void* pPieces_2c_;   // 0x2c
    int pieceCount_30_;      // 0x30
    int pieceCapacity_34_;   // 0x34
};

// USA: AllocateMinimapPieces_020278e4
extern "C" ARM void AllocateMinimapPieces_020278e4(struct Struct_0201f580* subScreenDisplay, int capacity, SafeAllocator* allocator) {
    subScreenDisplay->pPieces_2c_ = allocator->Allocate(capacity * 0x10);
    subScreenDisplay->pieceCount_30_ = 0;
    subScreenDisplay->pieceCapacity_34_ = capacity;
}
