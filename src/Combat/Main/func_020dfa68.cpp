#include <globaldefs.h>

struct Struct_020dfa68 {
    int unknown_0_;
    int unknown_4_;
};

struct Struct_020df850 {
    unsigned short groupCount_0_;
    unsigned short unknown_2_;
    int unknown_4_;
    struct Struct_020dfa68 *pGroups_8_;
};

typedef int (*Type_020df850)(struct Struct_020df850 *, struct Struct_020dfa68 *);

// USA: ForEachTextGroup_020dfa68
extern "C" ARM int ForEachTextGroup_020dfa68(struct Struct_020df850 *table, Type_020df850 callback) {
    int groupCount;
    struct Struct_020dfa68 *group;
    int i;

    group = table->pGroups_8_;
    if (group == NULL || (groupCount = table->groupCount_0_) == 0 || callback == NULL) return 0;
    for (i = 0; i < groupCount; i++, group++) {
        callback(table, group);
    }
    return 1;
}
