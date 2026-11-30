#include <globaldefs.h>

extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern unsigned char gAOSSPage_ov031_02290c80;
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222b1f0(void);

// USA: func_ov031_0222b420
extern "C" ARM void func_ov031_0222b420(void) {
    StopWifiSetupSoundEffect_ov031_022368e0();
    PlayWifiSetupSoundEffect_ov031_02236878(7);
    gAOSSPage_ov031_02290c80 = 0;
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222b1f0);
}
