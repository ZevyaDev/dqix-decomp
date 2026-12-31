#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_0201f1f0 {
    char unknown_0_[0xc];
    void* pRecords_c_;       // +0xc
    int unknown_10_;       // +0x10
    int entryCapacity_14_;    // +0x14
};

// USA: AllocateBMDJEntryRecords_0201f1f0
extern "C" ARM void AllocateBMDJEntryRecords_0201f1f0(struct Struct_0201f1f0* bmdjData, int capacity, SafeAllocator* allocator) {
    bmdjData->pRecords_c_ = allocator->Allocate(capacity * 0x20);
    bmdjData->entryCapacity_14_ = capacity;
}
