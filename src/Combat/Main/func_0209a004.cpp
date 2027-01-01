#include <globaldefs.h>

struct Struct_02099fe8 {
    char unknown_0_[0x28];
    short itemId_28_;
    char unknown_2a_[2];
};

struct Struct_0209a004 {
    unsigned int entryCount_0_0_ : 12;
    unsigned int : 19;
    unsigned int unknown_3_7_ : 1;
};

struct Struct_0209a004_2 {
    struct Struct_0209a004 header_0_;
    struct Struct_02099fe8* pEntries_4_;
};

extern "C" int GetBattleParamsItemId_02099fe8(struct Struct_02099fe8*);

// USA: FindItemBattleParams_0209a004
extern "C" ARM struct Struct_02099fe8* FindItemBattleParams_0209a004(void* battleParamTable, int itemId) {
    struct Struct_0209a004_2* table = (struct Struct_0209a004_2*)battleParamTable;
    struct Struct_02099fe8* midEntry;
    int high, low, mid, count;
    struct Struct_02099fe8* entries = table->pEntries_4_;
    if (entries == NULL || (void*)GetBattleParamsItemId_02099fe8 == NULL) {
        midEntry = NULL;
    } else {
        count = table->header_0_.entryCount_0_0_;
        if (count == 0) {
            midEntry = NULL;
        } else {
            low = 0;
            high = count - 1;
            while (low <= high) {
                mid = low + ((high - low + 1) >> 1);
                midEntry = &entries[mid];
                int midKey = GetBattleParamsItemId_02099fe8(midEntry);
                if (midKey == itemId) goto done;
                if (midKey > itemId) high = mid - 1;
                else low = mid + 1;
            }
            midEntry = NULL;
        }
    }
done:
    return midEntry;
}
