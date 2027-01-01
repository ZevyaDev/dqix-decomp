#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern void* gAccessPointSettingsScanWork_ov031_0224e5d8;

// USA: CopyFoundAccessPointSettingsByIndex_ov031_022161b0
extern "C" ARM int CopyFoundAccessPointSettingsByIndex_ov031_022161b0(int foundIndex, void* copiedSettings) {
    void* scanWork = gAccessPointSettingsScanWork_ov031_0224e5d8;
    if (*(int*)((char*)scanWork + 0x1a90) != 2) return -1;
    if (foundIndex < 0 || foundIndex >= *(int*)((char*)scanWork + 0x1a88)) return -1;

    VectorizedMemset(copiedSettings, 0, 0x78);
    *(int*)copiedSettings = 1;
    unsigned short signalStrength = *(unsigned short*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1a48 + foundIndex * 2);
    *(short*)((char*)copiedSettings + 4) = signalStrength;
    char* foundSettings = (char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1348 + foundIndex * 0x70;
    VectorizedInvertedMemcpy(foundSettings, (char*)copiedSettings + 6, 0x70);
    return 0;
}
