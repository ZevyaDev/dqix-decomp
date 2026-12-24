#include <globaldefs.h>

extern unsigned char* gSettingsTransfer_ov031_02290d20;

// USA: func_ov031_0223ab18
extern "C" ARM void func_ov031_0223ab18(unsigned char* arg0, unsigned char* arg1) {
    *arg0 = gSettingsTransfer_ov031_02290d20[0xa90];
    if (gSettingsTransfer_ov031_02290d20[0xa90] != gSettingsTransfer_ov031_02290d20[0xa91]) {
        *arg1 = 1;
    } else {
        *arg1 = 0;
    }
    gSettingsTransfer_ov031_02290d20[0xa91] = gSettingsTransfer_ov031_02290d20[0xa90];
}
