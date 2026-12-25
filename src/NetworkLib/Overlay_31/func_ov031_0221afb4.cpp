#include <globaldefs.h>

extern "C" int ReadNVRAM_ov031_0221b6f0(int nvramOffset, int size, void* buffer);

extern int gConnectionSettingsStorage_ov031_0224e6a0[];

// USA: func_ov031_0221afb4
extern "C" ARM int func_ov031_0221afb4(void* arg0) {
    if (!ReadNVRAM_ov031_0221b6f0(0x20, 0x20, arg0)) {
        return 0;
    }
    unsigned short var0 = *(unsigned short*)arg0;
    *(int*)((char*)gConnectionSettingsStorage_ov031_0224e6a0 + 8) = (var0 << 3) - 0x400;
    return 1;
}
