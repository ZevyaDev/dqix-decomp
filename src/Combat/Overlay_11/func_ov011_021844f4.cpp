#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void* FindHeapById_ov011_021842c8(void* heap);

struct Struct_ov011_021844f4 {
    char unknown_0_[0xb0];
    void* pDownloadBuffer_b0_;
    unsigned int downloadBufferSize_b4_;
};

// USA: AllocateMenuDownloadBuffer_ov011_021844f4
extern "C" ARM int AllocateMenuDownloadBuffer_ov011_021844f4(Struct_ov011_021844f4* menu, int heapId, unsigned int downloadBufferSize) {
    void* heap = FindHeapById_ov011_021842c8(menu);
    if (!heap) return 0;
    void* downloadBuffer = ((SafeAllocator*)((char*)heap + 4))->Allocate(downloadBufferSize);
    menu->pDownloadBuffer_b0_ = downloadBuffer;
    if (!downloadBuffer) return 0;
    menu->downloadBufferSize_b4_ = downloadBufferSize;
    return 1;
}
