#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void InitMenuObjectBase_ov023_021f6ed8(void* object);
extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void ResetQuestDisplay_0208b9a0(void*, int);

struct QuestDisplay_0208b8c4;
extern "C" void AllocateQuestDisplayBuffers_0208b8c4(struct QuestDisplay_0208b8c4* display, SafeAllocator* allocator);

struct Struct_ov004_02167820 {
    char unknown_0_[4];
    unsigned short type_4_;
    unsigned short id_6_;
    unsigned short heapId_8_;
    char unknown_a_[0x1c - 0xa];
    int loadState_1c_;
    SafeAllocator allocator_20_;
    char unknown_34_[0x106 - 0x34];
    unsigned short questNumber_106_;
};

// USA: InitMenuQuestDisplay_ov004_02167820
extern "C" ARM int InitMenuQuestDisplay_ov004_02167820(Struct_ov004_02167820* questDisplayObject, void* menu, int id, int heapId) {
    InitMenuObjectBase_ov023_021f6ed8(questDisplayObject);
    questDisplayObject->type_4_ = 0x15;
    questDisplayObject->id_6_ = id;
    questDisplayObject->heapId_8_ = heapId;
    questDisplayObject->loadState_1c_ = 2;

    void* heap = func_ov011_021845f8(menu, questDisplayObject->heapId_8_);
    if (!heap) {
        return 0;
    }

    questDisplayObject->allocator_20_.ResetAllocatorPointer();
    void* block = ((SafeAllocator*)((char*)heap + 4))->Allocate(0x2800);
    questDisplayObject->allocator_20_.CreateTypeA(block, 0x2800);

    ResetQuestDisplay_0208b9a0((char*)questDisplayObject + 0x34, 1);
    AllocateQuestDisplayBuffers_0208b8c4((struct QuestDisplay_0208b8c4*)((char*)questDisplayObject + 0x34), &questDisplayObject->allocator_20_);

    questDisplayObject->questNumber_106_ = 0x270f;
    return 1;
}
