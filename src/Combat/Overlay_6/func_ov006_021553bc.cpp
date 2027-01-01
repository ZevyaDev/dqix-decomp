#include <globaldefs.h>
#include "Resource/AlchemyPot.h"
#include "Resource/StringList.h"

struct Struct_ov006_021553bc;
struct Struct_0201099c_3;

#if defined(jpn)
#else
extern "C" const char** FindNounInTable_020e5294(void* nounTable, int nounId);
extern "C" void ExpandInflectionTags_020e4864(const char*, char*, int, int, int, int);
#endif
extern "C" void SetItemInfoPanelIngredient_ov023_021dceac(char*, int, int, unsigned char, unsigned char, unsigned char);
extern "C" void SetItemInfoPanelQuantity_ov023_021dced4(Struct_02000c9c*, unsigned char);
extern "C" void DrawKrakPotIngredients_ov006_021571cc(Struct_ov006_021553bc*);

// USA: ShowKrakPotChosenIngredients_ov006_021553bc
extern "C" ARM void ShowKrakPotChosenIngredients_ov006_021553bc(Struct_ov006_02154614* krakPotMainScreen, short* ingredientIds, unsigned char* ingredientCounts) {
    const char* ingredientNames[3] = {0};
    for (unsigned char i = 0; i < 3; i++) {
        if (krakPotMainScreen->pItemNames_1ac_ != 0) {
#if defined(jpn)
            ingredientNames[i] = (const char*)((int)((StringList*)((Struct_0201099c_3*)krakPotMainScreen->pItemNames_1ac_))->GetString(ingredientIds[i]));
#else
            const char** noun = FindNounInTable_020e5294(krakPotMainScreen->pItemNames_1ac_, ingredientIds[i]);
            if (noun != 0) {
                ExpandInflectionTags_020e4864(*noun, krakPotMainScreen->unknown_0_[i], 1, 0, 0, 0);
                ingredientNames[i] = krakPotMainScreen->unknown_0_[i];
            }
#endif
            SetItemInfoPanelIngredient_ov023_021dceac((char*)&krakPotMainScreen->itemInfoPanel_ae4_, i, (int)ingredientNames[i], ingredientCounts[i], ingredientCounts[i], 0);
        }
    }
    SetItemInfoPanelQuantity_ov023_021dced4(&krakPotMainScreen->itemInfoPanel_ae4_, 1);
    DrawKrakPotIngredients_ov006_021571cc((Struct_ov006_021553bc*)krakPotMainScreen);
}
