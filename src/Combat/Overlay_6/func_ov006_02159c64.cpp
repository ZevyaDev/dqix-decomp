#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_02159c64_20 = 0xc, Enum_ov006_02159c64_332 = 0x140 };
#else
enum { Enum_ov006_02159c64_20 = 0x14, Enum_ov006_02159c64_332 = 0x14c };
#endif

struct Struct_ov006_02158cfc {
    char unknown_0_[0x10];
    unsigned int unknown_10_0_:22;
    unsigned int unknown_12_6_:1;
    unsigned int unknown_12_7_:9;
    char unknown_14_[8];
    Struct_ov006_02158cfc* pNext_1c_;
};
struct Struct_02071ffc_4 { Struct_ov006_02158cfc* pFirstRecipe_0_; };
struct Struct_ov006_02158cfc_2 {
    char unknown_0_[Enum_ov006_02159c64_20];
    void* unknown_14_;
    char unknown_18_[0x14];
    Struct_ov006_02158cfc* pFirstRecipe_2c_;
    Struct_ov006_02158cfc* pPageFirstRecipe_30_;
    char unknown_34_[Enum_ov006_02159c64_332 - Enum_ov006_02159c64_20 - 0x20];
    Struct_02071ffc_4 recipeList_14c_;
    char unknown_150_[0x35e - Enum_ov006_02159c64_332 - 4];
    short previousCursorTextId_35e_;
    char unknown_360_[0xa];
    short recipeTextId_36a_;
    char unknown_36c_[0x18];
    signed char categoryFilter_384_;
    signed char subcategoryFilter_385_;
    unsigned char sortOrder_386_;
    char unknown_387_;
    unsigned char page_388_;
};
extern "C" Struct_ov006_02158cfc* GetKrakPotPageRecipe_ov006_02158d8c(void*, short);
extern "C" void FilterAndSortAlchemyRecipeList_02071ffc(Struct_02071ffc_4*, int, int, int, short, short*);
extern "C" void ResetRecipeListPages_ov006_02158cac(void*);
struct SoundEffectManager_02108760;
extern SoundEffectManager_02108760 gSoundEffectManager_02108760 __attribute__((aligned(4)));
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);
extern "C" void SetKrakPotPageFirstRecipeForRecipe_ov006_02158cfc(Struct_ov006_02158cfc_2*, Struct_ov006_02158cfc*);
extern "C" void ClearMenuLayoutWindowHighlights_020804fc(void*, int);
extern "C" void DrawRecipeListPage_ov006_0215f7e8(Struct_ov006_02158cfc_2*);
extern "C" void ShowKrakPotSortOrder_ov006_0215fcf0(Struct_ov006_02158cfc_2*);

// USA: ToggleKrakPotSortOrder_ov006_02159c64
extern "C" ARM void ToggleKrakPotSortOrder_ov006_02159c64(Struct_ov006_02158cfc_2* menu) {
    Struct_ov006_02158cfc* recipe = GetKrakPotPageRecipe_ov006_02158d8c(menu, menu->recipeTextId_36a_ - 0x29);
    if (!recipe) return;
    if (!recipe->unknown_12_6_) {
        menu->recipeTextId_36a_ = -1;
        menu->previousCursorTextId_35e_ = -1;
        recipe = 0;
    }
    menu->sortOrder_386_ = !menu->sortOrder_386_;
    short recipeCount = 0;
    FilterAndSortAlchemyRecipeList_02071ffc(&menu->recipeList_14c_, menu->categoryFilter_384_, menu->subcategoryFilter_385_, menu->sortOrder_386_, 16, &recipeCount);
    menu->pPageFirstRecipe_30_ = menu->pFirstRecipe_2c_ = menu->recipeList_14c_.pFirstRecipe_0_;
    if (!recipe) recipe = menu->pPageFirstRecipe_30_;
    ResetRecipeListPages_ov006_02158cac(menu);
    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
    short recipeIndex = 0;
    for (Struct_ov006_02158cfc* listedRecipe = menu->pPageFirstRecipe_30_; listedRecipe; listedRecipe = listedRecipe->pNext_1c_) {
        if (listedRecipe == recipe) break;
        ++recipeIndex;
    }
    short rowIndex = recipeIndex % 16;
    menu->page_388_ = recipeIndex / 16;
    SetKrakPotPageFirstRecipeForRecipe_ov006_02158cfc(menu, recipe);
    menu->recipeTextId_36a_ = rowIndex + 0x29;
    ClearMenuLayoutWindowHighlights_020804fc(menu->unknown_14_, 9);
    DrawRecipeListPage_ov006_0215f7e8(menu);
    ShowKrakPotSortOrder_ov006_0215fcf0(menu);
}
