#include <globaldefs.h>

extern "C" void* StopWifiSetupSoundEffect_ov031_022368e0();
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" void OpenDialog_ov031_02237b2c(int, int, int, int, int);
extern "C" void DisableButtonBarInput_ov031_02222e98(void);
extern "C" void SetUSBConnectorSearchCallback_ov031_022376e4(int callback);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02234d98(void);
extern "C" void func_ov031_02234b2c(void);
extern "C" void func_ov031_02234de4(void);

extern unsigned char gUSBConnectorWaitResult_ov031_02290ce4;

// USA: func_ov031_02234cac
extern "C" ARM void func_ov031_02234cac(int arg0) {
    if (gUSBConnectorWaitResult_ov031_02290ce4 != 0) {
        return;
    }
    switch (arg0) {
    case 0:
        gUSBConnectorWaitResult_ov031_02290ce4 = 3;
        StopWifiSetupSoundEffect_ov031_022368e0();
        PlayWifiSetupSoundEffect_ov031_02236878(0x12);
        OpenDialog_ov031_02237b2c(0x10, 1, 1, -1, 0);
        DisableButtonBarInput_ov031_02222e98();
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234d98);
        break;
    case 1:
        gUSBConnectorWaitResult_ov031_02290ce4 = 1;
        StopWifiSetupSoundEffect_ov031_022368e0();
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234b2c);
        break;
    case 2:
        StopWifiSetupSoundEffect_ov031_022368e0();
        SetUSBConnectorSearchCallback_ov031_022376e4(0);
        OpenDialog_ov031_02237b2c(0x11, 0, 1, -1, 0);
        DisableButtonBarInput_ov031_02222e98();
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234de4);
        break;
    case 3:
        gUSBConnectorWaitResult_ov031_02290ce4 = 2;
        StopWifiSetupSoundEffect_ov031_022368e0();
        PlayWifiSetupSoundEffect_ov031_02236878(9);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234b2c);
        break;
    }
}
