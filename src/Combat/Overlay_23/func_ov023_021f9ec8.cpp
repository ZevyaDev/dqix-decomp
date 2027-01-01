#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void* object);
extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
struct Struct_ov023_021f9eb4;
extern "C" void ClearMenuObjectMove_ov023_021f9eb4(struct Struct_ov023_021f9eb4* move);

struct Struct_ov011_02185b10_3 {
    char unknown_0_[4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    unsigned short unknown_a_;
    char unknown_c_[4];
    unsigned int unknown_10_;
    char unknown_14_[8];
    unsigned int state_1c_;
    unsigned short moveCount_20_;
    char unknown_22_[2];
    void* pMoves_24_;
};

// USA: InitMenuObjectMover_ov023_021f9ec8
extern "C" ARM int InitMenuObjectMover_ov023_021f9ec8(struct Struct_ov011_02185b10_3* objectMover, void* menu, int id, int heapId, int moveCount) {
    InitMenuObjectBase_ov023_021f6ed8(objectMover);
    objectMover->type_4_ = 9;
    objectMover->id_6_ = id;
    objectMover->heapId_8_ = heapId;
    objectMover->unknown_a_ = 0;
    objectMover->unknown_10_ = 0;
    objectMover->state_1c_ = 2;
    objectMover->moveCount_20_ = moveCount;

    void* heap = func_ov011_021845f8(menu, objectMover->heapId_8_);
    if (heap == NULL) {
        return 0;
    }

    SafeAllocator* allocator = (SafeAllocator*)((char*)heap + 4);
    objectMover->pMoves_24_ = allocator->Allocate(objectMover->moveCount_20_ * 0x28);
    if (objectMover->pMoves_24_ == NULL) {
        return 0;
    }

    int i;
    for (i = 0; i < objectMover->moveCount_20_; i++) {
        ClearMenuObjectMove_ov023_021f9eb4((struct Struct_ov023_021f9eb4*)((char*)objectMover->pMoves_24_ + i * 0x28));
    }
    return 1;
}
