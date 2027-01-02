#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"

struct ScriptValue_ov011_02184c30 {
    int type_0_;
    union { int unknown_0_; float unknown1_0_; } value_4_;
};

struct Struct_ov011_02184de4 {
    ScriptValue_ov011_02184c30 allocatorKind_0_;
    ScriptValue_ov011_02184c30 heapId_8_;
};

extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);
extern "C" ARM void* GetCurrentMenu_ov017_021b2164(void);
extern "C" ARM void* func_ov011_021845f4(void);
extern "C" ARM void* FindHeapById_ov011_021842c8(unsigned char* heap, unsigned int id);
extern "C" ARM void InitHeapNode_ov011_021842a0(void* heap);
extern "C" ARM void* AppendHeapSibling_ov011_02184324(void* heap, void* sibling);

// USA: CreateCurrentMenuSiblingHeap_ov011_02184de4
extern "C" ARM int CreateCurrentMenuSiblingHeap_ov011_02184de4(struct Struct_ov011_02184de4* params) {
    void* resources = GetGameResources();
    void* menu = GetCurrentMenu_ov017_021b2164();
    menu = func_ov011_021845f4();

    int allocatorKind = func_ov011_02184c30(&params->allocatorKind_0_);
    void* parentAllocator;
    int heapId = func_ov011_02184c30(&params->heapId_8_);

    void* existingHeap = FindHeapById_ov011_021842c8((unsigned char*)menu, heapId);
    if (existingHeap != 0) return 0;

    parentAllocator = 0;
    switch (allocatorKind) {
    case 0: parentAllocator = (char*)resources + 0x38; break;
    case 1: parentAllocator = (char*)resources + 0xc4; break;
    case 2: parentAllocator = (char*)resources + 0x9c; break;
    }
    if (parentAllocator == 0) return 0;

    void* heap = ((SafeAllocator*)parentAllocator)->Allocate(0x20);
    if (heap == 0) return 0;

    InitHeapNode_ov011_021842a0(heap);
    *(int*)heap = heapId;

    unsigned int bufferSize = ((SafeAllocator*)parentAllocator)->GetMaxPossibleAllocation();
    void* bufferStart = ((SafeAllocator*)parentAllocator)->Allocate(bufferSize);
    if (bufferStart == 0) return 0;

    ((SafeAllocator*)((char*)heap + 4))->CreateTypeB(bufferStart, bufferSize, 4);

    AppendHeapSibling_ov011_02184324(menu, heap);
    return 1;
}
