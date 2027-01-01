#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct ScriptValue_ov011_02184c30 {
    int type_0_;
    union { int unknown_0_; float unknown1_0_; } value_4_;
};

extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);
extern "C" ARM void* GetCurrentMenu_ov017_021b2164(void);
extern "C" ARM void* func_ov011_021845f4(void);
extern "C" ARM void* FindHeapById_ov011_021842c8(unsigned char* heap, unsigned int id);
extern "C" ARM void InitHeapNode_ov011_021842a0(void* heap);

struct HeapNode_ov011_02184354;
extern "C" int AddHeapChild_ov011_02184354(HeapNode_ov011_02184354* heap, int child);

struct Struct_ov011_02184ed0 {
    int id_0_;
    SafeAllocator allocator_4_;
};

// USA: CreateCurrentMenuChildHeap_ov011_02184ed0
extern "C" ARM int CreateCurrentMenuChildHeap_ov011_02184ed0(struct ScriptValue_ov011_02184c30* params, int numParams, Struct_ov011_02184ed0* childHeap) {
    unsigned int var0;
    int heapId;
    unsigned char* menu;
    Struct_ov011_02184ed0* parentHeap;
    void* bufferStart;

    var0 = func_ov011_02184c30(&params[0]);
    heapId = func_ov011_02184c30(&params[1]);
    GetCurrentMenu_ov017_021b2164();
    menu = (unsigned char*)func_ov011_021845f4();
    parentHeap = (Struct_ov011_02184ed0*)FindHeapById_ov011_021842c8(menu, var0);
    if (parentHeap == 0)
        return 0;
    if (FindHeapById_ov011_021842c8(menu, heapId) != 0)
        return 0;

    childHeap = (Struct_ov011_02184ed0*)parentHeap->allocator_4_.Allocate(0x20);
    if (childHeap == 0)
        return 0;

    InitHeapNode_ov011_021842a0(childHeap);
    childHeap->id_0_ = heapId;
    if (numParams >= 3)
        var0 = func_ov011_02184c30(&params[2]);
    else
        var0 = parentHeap->allocator_4_.GetMaxPossibleAllocation();
    if (var0 == 0)
        return 0;

    bufferStart = parentHeap->allocator_4_.Allocate(var0);
    if (bufferStart == 0)
        return 0;

    childHeap->allocator_4_.CreateTypeB(bufferStart, var0, 4);
    AddHeapChild_ov011_02184354((HeapNode_ov011_02184354*)parentHeap, (int)childHeap);
    return 1;
}
