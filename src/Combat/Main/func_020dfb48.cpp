#include <globaldefs.h>

typedef int (*Type_020df850_2)(void *elem);

struct Struct_020dfb48 {
    int unknown_0_;
    int unknown_4_;
};

struct Struct_020df850_5 {
    unsigned short groupCount_0_;
    unsigned short unknown_2_;
    int unknown_4_;
    struct Struct_020dfb48 *pGroups_8_;
};

// USA: FindTextGroupById_020dfb48
extern "C" ARM void *FindTextGroupById_020dfb48(struct Struct_020df850_5 *table, int groupId, Type_020df850_2 getGroupId) {
    struct Struct_020dfb48 *groups;
    int groupCount;
    int low;
    int high;
    int middle;
    int id;

    groups = table->pGroups_8_;
    if (groups == NULL || getGroupId == NULL) return NULL;
    groupCount = table->groupCount_0_;
    if (groupCount == 0) return NULL;
    low = 0;
    high = groupCount - 1;
    while (low <= high) {
        middle = low + ((high - low + 1) >> 1);
        id = getGroupId(&groups[middle]);
        if (id == groupId) return &groups[middle];
        if (id > groupId) high = middle - 1;
        else low = middle + 1;
    }
    return NULL;
}
