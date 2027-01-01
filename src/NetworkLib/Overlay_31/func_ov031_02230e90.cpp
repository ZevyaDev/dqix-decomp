#include <globaldefs.h>

extern "C" signed char GetDialogChoice_ov031_02237e9c(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" void CloseDialog_ov031_02237e58(void);
extern "C" void* QueueAllMainBGPalettesCopy_ov031_02235060(int paletteFile);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);

struct Struct_ov031_02290ca0_25 {
    unsigned char unknown_0_[8];
    unsigned char* pWork_8_;
};
extern struct Struct_ov031_02290ca0_25 gConnectionSettingsPage_ov031_02290ca0;

extern "C" void func_ov031_02230ed0(void);

// USA: func_ov031_02230e90
extern "C" ARM void func_ov031_02230e90(void) {
    if (GetDialogChoice_ov031_02237e9c() != 0) {
        return;
    }
    PlayWifiSetupSoundEffect_ov031_02236878(6);
    CloseDialog_ov031_02237e58();
    int var0 = *(int*)(gConnectionSettingsPage_ov031_02290ca0.pWork_8_ + 0xc);
    QueueAllMainBGPalettesCopy_ov031_02235060(var0);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02230ed0);
}
