#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_020e5204;
extern "C" int ResolveNounTextOffsets_020e5204(void* nounTable, struct Struct_020e5204* noun);

extern "C" void* InitNounTableFromFile_020e53bc(void* nounTable, void* fileData, void* arg2, void* callback);

struct Struct_0201099c_3 {
    unsigned int unknown_0_[3];
};
extern "C" void* BinarySearchNounTable_020e52a0(struct Struct_0201099c_3* nounTable, int nounId);

// USA: CopyNounFromFile_020e5334
extern "C" ARM void* CopyNounFromFile_020e5334(void* noun, void* fileData, void* fileSize, int nounId) {
    struct Struct_0201099c_3 nounTable;
    int useless;
    void* foundNoun;
    if (noun == NULL || fileData == NULL || fileSize == NULL || nounId < 0) return NULL;
    memset(&nounTable, 0, sizeof(nounTable));
    InitNounTableFromFile_020e53bc(&nounTable, fileData, &useless, (void*)ResolveNounTextOffsets_020e5204);
    foundNoun = BinarySearchNounTable_020e52a0(&nounTable, nounId);
    if (foundNoun == NULL) return NULL;
    memcpy(noun, foundNoun, sizeof(nounTable));
    return noun;
}
