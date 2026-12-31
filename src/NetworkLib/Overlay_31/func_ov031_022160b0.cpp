#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern void* gAccessPointSettingsScanWork_ov031_0224e5d8;

extern "C" int GetWirelessChannelMask_020d4aa8(void);
extern "C" unsigned short func_020d4be8(void);
extern "C" void func_ov031_02215ce0(void);

struct WirelessSearchSettings_02101680;
extern "C" int StartWirelessSearch_020d5340(int callback, struct WirelessSearchSettings_02101680* searchSettings);

// USA: StartAccessPointSettingsSearch_ov031_022160b0
extern "C" ARM int StartAccessPointSettingsSearch_ov031_022160b0(int callback) {
    if (callback == 0) {
        return -1;
    }
    *(void**)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1000 + 0x300) = (char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0xf00;
    *(unsigned short*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1300 + 0x4) = 0x400;
    int channelMask = GetWirelessChannelMask_020d4aa8();
    *(unsigned short*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1300 + 0x6) = channelMask;
    unsigned short var1 = func_020d4be8();
    *(unsigned short*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1300 + 0x8) = var1;
    *(unsigned short*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1300 + 0x10) = 1;
    VectorizedMemset((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1300 + 0xa, 0xff, 6);
    *(int*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1000 + 0x344) = callback;
    *(int*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1000 + 0xa90) = 1;
    int startResult = StartWirelessSearch_020d5340((int)func_ov031_02215ce0, (struct WirelessSearchSettings_02101680*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1300));
    return (startResult == 2) ? 0 : startResult;
}
