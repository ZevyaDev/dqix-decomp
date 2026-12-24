#include <globaldefs.h>

extern void* gAccessPointSettingsScanWork_ov031_0224e5d8;

extern "C" int ShutDownWirelessDriver_020d503c(int callback);

// USA: func_ov031_02216070
extern "C" ARM int func_ov031_02216070(int arg0) {
    if (arg0 == 0) {
        return -1;
    }
    *(int*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1000 + 0xa90) = 3;
    gAccessPointSettingsScanWork_ov031_0224e5d8 = 0;
    int var0 = ShutDownWirelessDriver_020d503c(arg0);
    return (var0 == 2) ? 0 : var0;
}
