#include <globaldefs.h>

extern void* gAccessPointSettingsScanWork_ov031_0224e5d8;

extern "C" int ShutDownWirelessDriver_020d503c(int callback);

// USA: ShutDownAccessPointSettingsScanDriver_ov031_02216070
extern "C" ARM int ShutDownAccessPointSettingsScanDriver_ov031_02216070(int callback) {
    if (callback == 0) {
        return -1;
    }
    *(int*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1000 + 0xa90) = 3;
    gAccessPointSettingsScanWork_ov031_0224e5d8 = 0;
    int shutdownResult = ShutDownWirelessDriver_020d503c(callback);
    return (shutdownResult == 2) ? 0 : shutdownResult;
}
