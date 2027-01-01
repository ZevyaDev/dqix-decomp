#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_020de714_3;
extern "C" int GetItemFileEntriesSize_020de7a4(Struct_020de714_3* fileTable);

struct Struct_020de714;
struct Struct_020de7d0;
typedef void (*Type_020de714)(Struct_020de714*, Struct_020de7d0*);
extern "C" int ForEachItemFileEntry_020de7d0(Struct_020de714* fileTable, Type_020de714 callback);

struct Struct_020de714_2 {
    char unknown_0_[8];
    unsigned int nameTextSizeAndPreparedFlag_8_;
    void* pEntries_c_;
    void* nameText_10_;
};

// USA: InitItemTableFromFile_020de714
extern "C" ARM int InitItemTableFromFile_020de714(struct Struct_020de714_2* fileTable, struct Struct_020de714_2* fileData, unsigned char* isAlreadyPrepared, Type_020de714 callback) {
    *isAlreadyPrepared = 0;
    if (fileData == 0) return 0;
    memcpy(fileTable, fileData, 0xc);
    fileTable->pEntries_c_ = (char*)fileData + 0xc;
    fileTable->nameText_10_ = (char*)fileData + (GetItemFileEntriesSize_020de7a4((Struct_020de714_3*)fileTable) + 0xc);
    if ((unsigned int)fileTable->nameTextSizeAndPreparedFlag_8_ >> 31) {
        *isAlreadyPrepared = 1;
        return 1;
    }
    ForEachItemFileEntry_020de7d0((Struct_020de714*)fileTable, callback);
    fileTable->nameTextSizeAndPreparedFlag_8_ = (fileTable->nameTextSizeAndPreparedFlag_8_ & ~0x80000000) | 0x80000000;
    fileData->nameTextSizeAndPreparedFlag_8_ = (fileData->nameTextSizeAndPreparedFlag_8_ & ~0x80000000) | 0x80000000;
    return 1;
}
