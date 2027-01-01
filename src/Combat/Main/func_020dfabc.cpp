#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_020df850;
struct Struct_020dfa68;
typedef int (*Type_020df850)(struct Struct_020df850 *, struct Struct_020dfa68 *);
extern "C" int ForEachTextGroup_020dfa68(struct Struct_020df850 *, Type_020df850);

struct Struct_020df850_4;
extern "C" int GetGroupAndEntryDataSize_020dfbc0(struct Struct_020df850_4 *);

struct Struct_020df850_3 {
    unsigned short groupCount_0_;
    unsigned short entryCount_2_;
    unsigned int textSize_4_0_ : 15;
    unsigned int isResolved_5_7_ : 1;
    unsigned int unknown_6_0_ : 16;
    void *pGroups_8_;
    unsigned int pText_c_;
};

// USA: InitGroupedTextTableFromFile_020dfabc
extern "C" ARM int InitGroupedTextTableFromFile_020dfabc(struct Struct_020df850_3 *table, struct Struct_020df850_3 *fileData, char *isAlreadyResolved, Type_020df850 callback) {
    *isAlreadyResolved = 0;
    if (fileData == NULL) return 0;
    memcpy(table, fileData, 8);
    table->pGroups_8_ = (void *)((char *)fileData + 8);
    table->pText_c_ = (unsigned int)((GetGroupAndEntryDataSize_020dfbc0((struct Struct_020df850_4 *)table) + 8) + (char *)fileData);
    if (table->isResolved_5_7_) {
        *isAlreadyResolved = 1;
        return 1;
    }
    ForEachTextGroup_020dfa68((struct Struct_020df850 *)table, callback);
    table->isResolved_5_7_ = 1;
    fileData->isResolved_5_7_ = 1;
    return 1;
}
