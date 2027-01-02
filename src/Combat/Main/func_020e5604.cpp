#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct Struct_020e53bc_3;
extern "C" unsigned int GetNounTableEntriesSize_020e544c(Struct_020e53bc_3* nounTable);

struct Struct_020e53bc;
struct Struct_020e545c;
typedef void (*Type_020e53bc)(Struct_020e53bc*, Struct_020e545c*);
extern "C" int ForEachNounTableEntry_020e545c(Struct_020e53bc* nounTable, Type_020e53bc callback);

struct Struct_020e5204;
extern "C" void ResolveNounTextOffsets_020e5204(void* nounTable, Struct_020e5204* noun);

struct NounTable_020e5604 {
    unsigned int header_0_;
    void* pEntries_4_;
    void* pText_8_;
};

// USA: LoadNounTable_020e5604
extern "C" ARM int LoadNounTable_020e5604(struct NounTable_020e5604* nounTable, SafeAllocator* allocator, unsigned char* fileData, int fileSize) {
    unsigned int entriesSize;
    unsigned int textSize;
    if (!(allocator != 0 && fileData != 0 && fileSize != 0)) {
        return 0;
    }
    if (!(allocator != 0 && fileData != 0)) {
        return 0;
    }
    memcpy(nounTable, fileData, 4);
    entriesSize = GetNounTableEntriesSize_020e544c((Struct_020e53bc_3*)nounTable);
    textSize = (nounTable->header_0_ << 1) >> 13;
    if (entriesSize)
        nounTable->pEntries_4_ = allocator->Allocate(entriesSize);
    else
        nounTable->pEntries_4_ = (void*)0;
    nounTable->pText_8_ = textSize ? allocator->Allocate(textSize) : (void*)0;
    if (nounTable->pEntries_4_) {
        memcpy(nounTable->pEntries_4_, fileData + 4, entriesSize);
    }
    if (nounTable->pText_8_) {
        memcpy(nounTable->pText_8_, fileData + (GetNounTableEntriesSize_020e544c((Struct_020e53bc_3*)nounTable) + 4), textSize);
    }
    if ((void*)ResolveNounTextOffsets_020e5204 != 0) {
        ForEachNounTableEntry_020e545c((Struct_020e53bc*)nounTable,
            (Type_020e53bc)ResolveNounTextOffsets_020e5204);
    }
    nounTable->header_0_ = (nounTable->header_0_ & ~0x80000000) | 0x80000000;
    return 1;
}
