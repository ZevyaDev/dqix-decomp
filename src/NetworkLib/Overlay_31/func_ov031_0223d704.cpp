#include <globaldefs.h>

extern "C" int SetScreenPower_020cedc0(int isOn);
extern unsigned char gInput_ov031_02290d40;

// USA: UpdateLidScreenPower_ov031_0223d704
extern "C" ARM void UpdateLidScreenPower_ov031_0223d704(void) {
    unsigned char isScreenPowerOff = gInput_ov031_02290d40;
    volatile unsigned short* extraKeyInput = (volatile unsigned short*)0x27fffa8;
    if (isScreenPowerOff != 0) {
        if ((*extraKeyInput & 0x8000) >> 15) return;
        if (SetScreenPower_020cedc0(1) == 0) return;
        gInput_ov031_02290d40 = 0;
    } else {
        if (((*extraKeyInput & 0x8000) >> 15) == 0) return;
        if (SetScreenPower_020cedc0(0) != 0) {
            gInput_ov031_02290d40 = 1;
        }
    }
}
