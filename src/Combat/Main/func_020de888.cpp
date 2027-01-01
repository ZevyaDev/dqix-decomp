#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct Struct_020de714_3;
extern "C" int GetItemFileEntriesSize_020de7a4(Struct_020de714_3* fileTable);

struct Struct_020de714;
struct Struct_020de7d0;
typedef void (*Type_020de714)(Struct_020de714*, Struct_020de7d0*);
extern "C" int ForEachItemFileEntry_020de7d0(Struct_020de714* fileTable, Type_020de714 callback);

struct Struct_020de5b0;
extern "C" int PrepareLoadedItemTable_020de5b0(Struct_020de5b0* itemTable);

extern "C" ARM int ResolveItemNamePointer_020de574(void* itemTable, void* itemData);

struct Struct_020de888 {
    unsigned int nameTextSize_0_0_ : 31;
    unsigned int unknown_3_7_ : 1;
};

struct Struct_020de888_2 {
    char unknown_0_[8];
    union {
        unsigned int unknown_0_;
        struct Struct_020de888 unknown1_0_;
    } nameTextSizeAndPreparedFlag_8_;
    void* pEntries_c_;
    void* pNameText_10_;
};

// USA: LoadItemTable_020de888
extern "C" ARM int LoadItemTable_020de888(Struct_020de888_2* itemTable, SafeAllocator* allocator, void* fileData, void* fileSize) {
    int entriesSize;
    unsigned int nameTextSize;
    Type_020de714 callback;

    if (allocator == 0 || fileData == 0 || fileSize == 0) {
        return 0;
    }
    if (allocator != 0 && fileData != 0) {
        memcpy(itemTable, fileData, 0xc);
        entriesSize = GetItemFileEntriesSize_020de7a4((Struct_020de714_3*)itemTable);
        nameTextSize = itemTable->nameTextSizeAndPreparedFlag_8_.unknown1_0_.nameTextSize_0_0_;
        if (entriesSize != 0)
            itemTable->pEntries_c_ = allocator->Allocate(entriesSize);
        else
            itemTable->pEntries_c_ = 0;
        itemTable->pNameText_10_ = (nameTextSize != 0) ? allocator->Allocate(nameTextSize) : 0;
        if (itemTable->pEntries_c_ != 0) {
            memcpy(itemTable->pEntries_c_, (char*)fileData + 0xc, entriesSize);
        }
        if (itemTable->pNameText_10_ != 0) {
            memcpy(itemTable->pNameText_10_, (char*)fileData + (GetItemFileEntriesSize_020de7a4((Struct_020de714_3*)itemTable) + 0xc), nameTextSize);
        }
        callback = (Type_020de714)ResolveItemNamePointer_020de574;
        if (callback != 0) {
            ForEachItemFileEntry_020de7d0((Struct_020de714*)itemTable, callback);
        }
        itemTable->nameTextSizeAndPreparedFlag_8_.unknown_0_ = (itemTable->nameTextSizeAndPreparedFlag_8_.unknown_0_ & ~0x80000000u) | 0x80000000u;
    }
    return PrepareLoadedItemTable_020de5b0((Struct_020de5b0*)itemTable);
}
