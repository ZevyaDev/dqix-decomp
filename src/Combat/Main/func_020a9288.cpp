#include <globaldefs.h>

typedef int (*Type_020a8fd0)(void*);

struct Struct_020a8fd0_2 {
    unsigned int entryCount_0_0_ : 12;
    char* pEntries_4_;
};

// USA: BinarySearchMonsterBattleDataOverrides_020a9288
extern "C" ARM void* BinarySearchMonsterBattleDataOverrides_020a9288(struct Struct_020a8fd0_2* overrides, int key, Type_020a8fd0 getKey) {
    char* entries = overrides->pEntries_4_;
    int count;
    int low, high, mid, midKey;
    if (entries == 0 || getKey == 0) {
        return 0;
    }
    count = overrides->entryCount_0_0_;
    if (count == 0) {
        return 0;
    }
    low = 0;
    high = count - 1;
    while (low <= high) {
        mid = low + ((high - low + 1) >> 1);
        midKey = getKey(entries + mid * 64);
        if (midKey == key) {
            return entries + mid * 64;
        }
        if (midKey > key) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return 0;
}
