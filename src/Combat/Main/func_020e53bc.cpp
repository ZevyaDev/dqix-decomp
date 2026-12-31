#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_020e53bc_3;
extern "C" unsigned int GetNounTableEntriesSize_020e544c(Struct_020e53bc_3* nounTable);

struct Struct_020e53bc;
struct Struct_020e545c;
typedef void (*Type_020e53bc)(Struct_020e53bc*, Struct_020e545c*);
extern "C" int ForEachNounTableEntry_020e545c(Struct_020e53bc* nounTable, Type_020e53bc callback);

struct Struct_020e53bc_2 {
    unsigned int header_0_;
    void* pEntries_4_;
    void* pStrings_8_;
};

// USA: InitNounTableFromFile_020e53bc
extern "C" ARM int InitNounTableFromFile_020e53bc(struct Struct_020e53bc_2* nounTable, struct Struct_020e53bc_2* fileData, unsigned char* arg2, Type_020e53bc callback) {
    *arg2 = 0;
    if (fileData == 0) return 0;
    memcpy(nounTable, fileData, 4);
    nounTable->pEntries_4_ = (char*)fileData + 4;
    nounTable->pStrings_8_ = (char*)fileData + (GetNounTableEntriesSize_020e544c((Struct_020e53bc_3*)nounTable) + 4);
    if ((unsigned int)nounTable->header_0_ >> 31) {
        *arg2 = 1;
        return 1;
    }
    ForEachNounTableEntry_020e545c((Struct_020e53bc*)nounTable, callback);
    nounTable->header_0_ = (nounTable->header_0_ & ~0x80000000) | 0x80000000;
    fileData->header_0_ = (fileData->header_0_ & ~0x80000000) | 0x80000000;
    return 1;
}
