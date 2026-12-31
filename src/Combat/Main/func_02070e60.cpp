#include <globaldefs.h>

struct Struct_02070b6c_4 {
    unsigned char unknown_0_[0x84];
};

struct Struct_02070b6c_3 {
    unsigned int unknown_0_0_ : 12;
    struct Struct_02070b6c_4 *unknown_4_;
};

typedef int (*Type_02070e60)(struct Struct_02070b6c_4 *);

// USA: BinarySearchMonsterBattleDataTable_02070e60
extern "C" ARM struct Struct_02070b6c_4 *BinarySearchMonsterBattleDataTable_02070e60(struct Struct_02070b6c_3 *table, int key, Type_02070e60 getKey) {
    struct Struct_02070b6c_4 *entries = table->unknown_4_;
    int count;
    int low, high;
    if (entries == NULL || getKey == NULL) return NULL;
    count = table->unknown_0_0_;
    if (count == 0) return NULL;
    low = 0;
    high = count - 1;
    while (low <= high) {
        int mid = low + ((high - low + 1) >> 1);
        struct Struct_02070b6c_4 *midEntry = entries + mid;
        int midKey = getKey(midEntry);
        if (midKey == key) return midEntry;
        if (midKey > key) high = mid - 1;
        else low = mid + 1;
    }
    return NULL;
}
