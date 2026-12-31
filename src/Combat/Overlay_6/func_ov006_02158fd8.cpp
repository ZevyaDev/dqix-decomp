#if defined(jpn)
#define R(j,u) (j)
#define func_ov006_0215f3d8 func_ov006_021607f8
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <std_library_functions.h>

struct KrakPotMenu_ov006_02157a60 {
    char unknown_0_[R(0x40, 0x48)];
    short** unknown_48_;
    unsigned char** unknown_4c_;
    unsigned short* pEntryCounts_50_;
};

extern "C" const unsigned short gKrakPotItemListCapacities_ov006_0215fffe[9];

// USA: AddKrakPotListItem_ov006_02158fd8
extern "C" ARM void AddKrakPotListItem_ov006_02158fd8(KrakPotMenu_ov006_02157a60* menu, unsigned int listIndex, short itemId, unsigned char count) {
    if (itemId <= 0 || count == 0)
        return;
    short* itemIds = menu->unknown_48_[listIndex];
    unsigned char* heldCounts = menu->unknown_4c_[listIndex];
    unsigned short* entryCount = &menu->pEntryCounts_50_[listIndex];
    unsigned short listCapacities[9];
    memcpy(listCapacities, gKrakPotItemListCapacities_ov006_0215fffe, sizeof(listCapacities));
    unsigned short capacity = listCapacities[listIndex];
    for (unsigned short i = 0; i < capacity; i++) {
        short entryItemId = itemIds[i];
        if (entryItemId <= 0) {
            itemIds[i] = itemId;
            heldCounts[i] = count;
            (*entryCount)++;
            return;
        }
        if (entryItemId == itemId) {
            heldCounts[i] += count;
            return;
        }
    }
}
