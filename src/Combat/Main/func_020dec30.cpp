#include <globaldefs.h>

extern "C" void GetItemCategoryFilter_020de3f4(int isEquipment, int categoryGroup, int category, int subcategory, char* firstCategory, char* lastCategory, char* subcategoryFilter, void** itemFilter);

typedef int (*Type_020dec30)(void*, int, int, int);

struct Struct_020dec30 {
    unsigned short count_0_;
    unsigned short unknown_2_;
    unsigned int unknown_4_;
    unsigned int unknown_8_;
    void* pItems_c_;
};

struct Struct_020dec30_2 {
    unsigned int unknown_0_;
    unsigned int unknown_4_;
    unsigned int unknown_8_;
    unsigned int obtainedFlagNumberBits_c_;
};

// USA: GetNthCollectibleItemByCategory_020dec30
extern "C" ARM int GetNthCollectibleItemByCategory_020dec30(void* itemTable, int matchIndex, int isEquipment, int categoryGroup, signed char category, signed char subcategory) {
    char firstCategory = -1;
    char lastCategory = -1;
    char subcategoryFilter = -1;
    void* itemFilter = 0;
    GetItemCategoryFilter_020de3f4(isEquipment, categoryGroup, category, subcategory, &firstCategory, &lastCategory, &subcategoryFilter, &itemFilter);
    if (itemFilter == 0) {
        return 0;
    }
    Struct_020dec30* tableHeader = (Struct_020dec30*)itemTable;
    int itemCount = tableHeader->count_0_;
    short matchCount = 0;
    char* itemBytes = (char*)tableHeader->pItems_c_;
    int i = matchCount;
    for (; i < itemCount; i++, itemBytes += 0x20) {
        Struct_020dec30_2* item = (Struct_020dec30_2*)itemBytes;
        int obtainedFlagNumber = (int)((item->obtainedFlagNumberBits_c_ << 9) >> 21);
        obtainedFlagNumber = (unsigned short)obtainedFlagNumber;
        if (obtainedFlagNumber != 0) {
            if (((Type_020dec30)itemFilter)(itemBytes, firstCategory, lastCategory, subcategoryFilter) != 0) {
                if (matchCount == matchIndex) {
                    return (int)itemBytes;
                }
                matchCount = matchCount + 1;
            }
        }
    }
    return 0;
}
