#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020724f4 {
    void* pShopRecords_0_;
    unsigned short recordCapacity_4_;
    unsigned short recordCount_6_;
};

// USA: AllocateShopTable_020724f4
extern "C" ARM void AllocateShopTable_020724f4(Struct_020724f4* shopTable, SafeAllocator* allocator, unsigned int capacity) {
    if (shopTable->pShopRecords_0_ != NULL) {
        return;
    }
    shopTable->recordCount_6_ = 0;
    shopTable->recordCapacity_4_ = capacity;
    shopTable->pShopRecords_0_ = allocator->Allocate(capacity * 0x2c);
    for (unsigned short i = 0; i < capacity; i++) {
        *(short*)((char*)shopTable->pShopRecords_0_ + i * 0x2c) = -1;
    }
}
