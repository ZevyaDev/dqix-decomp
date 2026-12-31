#include <globaldefs.h>
#include "Graphics/LightingManager.h"

struct Struct_02017a94;
struct BMDJEntry_0201b600;
extern "C" struct BMDJEntry_0201b600* FindFirstBMDJEntry_0201b600(Struct_02017a94*, int, unsigned short);
struct BMDJEntry_02013380;
extern "C" void SetBMDJEntryVisible_02013380(struct BMDJEntry_02013380* entry, int bmdjId, int isVisible);

struct Struct_020e6e53 { unsigned char isVisible_0_; unsigned char unknown_1_[3]; };
extern struct Struct_020e6e53 gBMDJEntryVisibilityTable_020e6e53[];
extern struct Struct_020e6e53 data_020e6e54[];
extern struct Struct_020e6e53 data_020e6e55[];
extern struct Struct_020e6e53 data_020e6e56[];

// USA: UpdateShipDeckScenery_0201b8c8
extern "C" ARM void UpdateShipDeckScenery_0201b8c8(struct Struct_02017a94* zone, int isEntry10Visible, int isEntry11Visible, int isShipAtSea) {
    struct BMDJEntry_0201b600* entry;
    int tableRow;
    int timeOfDayIndex;
    void* lightingManager;
    if (*(unsigned short*)zone != 0x170c) return;
    lightingManager = LightingManager::GetInstance();
    entry = FindFirstBMDJEntry_0201b600(zone, 0, 0xa);
    if (entry != NULL) SetBMDJEntryVisible_02013380((struct BMDJEntry_02013380*)entry, 0, isEntry10Visible);
    entry = FindFirstBMDJEntry_0201b600(zone, 0, 0xb);
    if (entry != NULL) SetBMDJEntryVisible_02013380((struct BMDJEntry_02013380*)entry, 0, isEntry11Visible);
    timeOfDayIndex = *(int*)((char*)lightingManager + 0x98);
    if (isShipAtSea != 0) {
        if (timeOfDayIndex == 3) tableRow = 0;
        else tableRow = 1;
    } else {
        if (timeOfDayIndex == 3) tableRow = 2;
        else tableRow = 3;
    }
    entry = FindFirstBMDJEntry_0201b600(zone, 0, 2);
    if (entry != NULL) SetBMDJEntryVisible_02013380((struct BMDJEntry_02013380*)entry, 0, gBMDJEntryVisibilityTable_020e6e53[tableRow].isVisible_0_);
    entry = FindFirstBMDJEntry_0201b600(zone, 0, 0xc);
    if (entry != NULL) SetBMDJEntryVisible_02013380((struct BMDJEntry_02013380*)entry, 0, data_020e6e54[tableRow].isVisible_0_);
    entry = FindFirstBMDJEntry_0201b600(zone, 0, 3);
    if (entry != NULL) SetBMDJEntryVisible_02013380((struct BMDJEntry_02013380*)entry, 0, data_020e6e55[tableRow].isVisible_0_);
    entry = FindFirstBMDJEntry_0201b600(zone, 0, 9);
    if (entry == NULL) return;
    SetBMDJEntryVisible_02013380((struct BMDJEntry_02013380*)entry, 0, data_020e6e56[tableRow].isVisible_0_);
}
