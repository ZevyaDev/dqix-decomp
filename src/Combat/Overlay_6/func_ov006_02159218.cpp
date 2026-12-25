#include <globaldefs.h>

struct Struct_ov006_021591ec;

extern "C" int GetKrakPotCategoryItemIds_ov006_0215919c(void* menu);
extern "C" unsigned short GetKrakPotCategoryEntryCount_ov006_021591ec(struct Struct_ov006_021591ec* menu);

// USA: HasKrakPotCategoryItems_ov006_02159218
extern "C" ARM int HasKrakPotCategoryItems_ov006_02159218(struct Struct_ov006_021591ec* menu) {
    short* itemIds = (short*)GetKrakPotCategoryItemIds_ov006_0215919c(menu);
    unsigned short entryCount = GetKrakPotCategoryEntryCount_ov006_021591ec(menu);
    int hasItems = 0;
    if (itemIds != 0) {
        for (unsigned short i = 0; i < entryCount; i++) {
            if (itemIds[i] > 0) {
                hasItems = 1;
                break;
            }
        }
    }
    return hasItems;
}
