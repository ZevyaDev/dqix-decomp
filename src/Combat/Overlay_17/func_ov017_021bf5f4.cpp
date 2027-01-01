#include <globaldefs.h>

struct Zone3D_02019508_3;
struct BMDJEntry_02019508;
extern "C" struct Zone3D_02019508_3* GetZone3D_02012fe4(void* arg0);
extern "C" struct BMDJEntry_02019508* FindBMDJEntry_02019508(struct Zone3D_02019508_3* zone, int bmdjId, int entryId);

// USA: HasLootContainerModel_ov017_021bf5f4
extern "C" ARM int HasLootContainerModel_ov017_021bf5f4(void* task) {
    struct Zone3D_02019508_3* zone = GetZone3D_02012fe4(task);
    char* zoneFeature = *(char**)((char*)task + 0xc);
    unsigned short bmdjId = *(unsigned short*)(zoneFeature + 0x2c);
    unsigned short entryId = *(unsigned short*)(zoneFeature + 0x2e);
    struct BMDJEntry_02019508* bmdjEntry = FindBMDJEntry_02019508(zone, bmdjId, entryId);
    return bmdjEntry != 0 && *(int*)((char*)bmdjEntry + 0x54) != 0;
}
