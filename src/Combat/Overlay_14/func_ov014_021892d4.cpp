#include <globaldefs.h>

typedef int (*Type_ov014_021892d4)(void*);

struct Struct_ov014_021892d4 {
    unsigned short groupCount_0_;
    char unknown_2_[0xc - 2];
    void** pData_c_;
};

// USA: BinarySearchMonsterHaunts_ov014_021892d4
extern "C" ARM void* BinarySearchMonsterHaunts_ov014_021892d4(struct Struct_ov014_021892d4* monsterHaunts, int key, Type_ov014_021892d4 getKey) {
    void** entries = monsterHaunts->pData_c_;
    if (entries == 0 || getKey == 0) {
        return 0;
    }
    if (monsterHaunts->groupCount_0_ == 0) {
        return 0;
    }
    int low = 0;
    int high = monsterHaunts->groupCount_0_ - 1;
    while (low <= high) {
        int mid = low + ((high - low + 1) >> 1);
        void** midEntry = entries + mid;
        int midKey = getKey(midEntry);
        if (midKey == key) {
            return midEntry;
        }
        if (midKey > key) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return 0;
}
