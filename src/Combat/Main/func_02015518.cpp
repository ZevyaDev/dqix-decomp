#include <globaldefs.h>

extern "C" void UpdateBMDJEntry_02015554(void* zone, void* entry);

// USA: UpdateBMDJEntries_02015518
extern "C" ARM void UpdateBMDJEntries_02015518(void* zone, char* bmdj) {
    int entryCount = *(int*)(bmdj + 0x14);
    int i;
    for (i = 0; i < entryCount; i++) {
        UpdateBMDJEntry_02015554(zone, *(char**)(bmdj + 0x44) + i * 0x70);
    }
}
