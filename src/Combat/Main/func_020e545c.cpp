#include <globaldefs.h>

struct Struct_020e545c {
    unsigned int unknown_0_[4];
};

struct Struct_020e53bc {
    unsigned int entryCount_0_0_ : 12;
    unsigned int unknown_1_4_ : 20;
    struct Struct_020e545c* pEntries_4_;
};

typedef void (*Type_020e53bc)(struct Struct_020e53bc*, struct Struct_020e545c*);

// USA: ForEachNounTableEntry_020e545c
extern "C" ARM int ForEachNounTableEntry_020e545c(struct Struct_020e53bc* nounTable, Type_020e53bc callback) {
    int entryCount;
    struct Struct_020e545c* entry = nounTable->pEntries_4_;
    int i;
    if (!(entry != NULL && (entryCount = nounTable->entryCount_0_0_) != 0 && callback != NULL)) {
        return 0;
    }
    i = 0;
    while (i < entryCount) {
        callback(nounTable, entry);
        i++;
        entry++;
    }
    return 1;
}
