#include <globaldefs.h>

struct Struct_ov023_021dceac {
#if defined(jpn)
    char unknown1_0_[0x700];
#else
    char unknown_0_[0x784];
#endif
    const char* ingredientNames_784_[3];
    unsigned char ingredientNeededCounts_790_[3];
    unsigned char ingredientHeldCounts_793_[3];
    unsigned char ingredientEquippedCounts_796_[3];
};

// USA: SetItemInfoPanelIngredient_ov023_021dceac
extern "C" ARM void SetItemInfoPanelIngredient_ov023_021dceac(char* panel, int ingredientIndex, int ingredientName, unsigned char neededCount, unsigned char heldCount, unsigned char equippedCount) {
    Struct_ov023_021dceac* itemInfoPanel = (Struct_ov023_021dceac*)panel;
    itemInfoPanel->ingredientNames_784_[ingredientIndex] = (const char*)ingredientName;
    itemInfoPanel->ingredientNeededCounts_790_[ingredientIndex] = neededCount;
    itemInfoPanel->ingredientHeldCounts_793_[ingredientIndex] = heldCount;
    itemInfoPanel->ingredientEquippedCounts_796_[ingredientIndex] = equippedCount;
}
