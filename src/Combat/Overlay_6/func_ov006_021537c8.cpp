#include <globaldefs.h>

struct Struct_ov006_021537c8 {
    char unknown_0_[0x4];
    short** pItemIds_4_;
    unsigned char** pItemCounts_8_;
    unsigned short* pEntryCounts_c_;
};

// USA: SetKrakPotRecipeBookItemLists_ov006_021537c8
extern "C" ARM void SetKrakPotRecipeBookItemLists_ov006_021537c8(Struct_ov006_021537c8* recipeBook, short** itemIds, unsigned char** itemCounts, unsigned short* entryCounts) {
    recipeBook->pItemIds_4_ = itemIds;
    recipeBook->pItemCounts_8_ = itemCounts;
    recipeBook->pEntryCounts_c_ = entryCounts;
}
