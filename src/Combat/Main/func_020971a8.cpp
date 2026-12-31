#include <globaldefs.h>

struct Struct_02097054_6 { char unknown_0_[0x30]; };
struct Struct_02097054_5 { unsigned short entryCount_0_; char unknown_2_[6]; struct Struct_02097054_6* pEntries_8_; };
typedef int (*Type_020971a8)(struct Struct_02097054_6*);

// USA: BinarySearchMonsterInfoTable_020971a8
extern "C" ARM struct Struct_02097054_6* BinarySearchMonsterInfoTable_020971a8(struct Struct_02097054_5* monsterInfoTable, int key, Type_020971a8 getKey) {
    struct Struct_02097054_6* entries = monsterInfoTable->pEntries_8_;
    int low, high, mid, midKey, count;
    struct Struct_02097054_6* midEntry;
    if (entries == NULL || getKey == NULL) return NULL;
    count = monsterInfoTable->entryCount_0_;
    if (count == 0) return NULL;
    high = count - 1;
    low = 0;
    while (low <= high) {
        mid = low + ((high - low + 1) >> 1);
        midEntry = entries + mid;
        midKey = getKey(midEntry);
        if (midKey == key) return midEntry;
        if (midKey > key) high = mid - 1;
        else low = mid + 1;
    }
    return NULL;
}
