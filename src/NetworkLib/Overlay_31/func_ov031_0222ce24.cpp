#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" void CreateKeyboard_ov031_02223c08(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern void* gTextEntryPage_ov031_02290c94;
extern "C" void SetKeyboardEraseKeyEnabled_ov031_02223fb4(int isEnabled);
extern "C" void SetKeyboardCharacterKeysEnabled_ov031_02223fc8(int isEnabled);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_0222cea0(void);

// USA: func_ov031_0222ce24
extern "C" ARM void func_ov031_0222ce24(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
    if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;

    CreateKeyboard_ov031_02223c08();
    PlayWifiSetupSoundEffect_ov031_02236878(0x14);

    unsigned char var0 = *((unsigned char*)gTextEntryPage_ov031_02290c94 + 0x29);
    if (var0 == 0) {
        SetKeyboardEraseKeyEnabled_ov031_02223fb4(0);
    }
    var0 = *((unsigned char*)gTextEntryPage_ov031_02290c94 + 0x29);
    if (var0 == 0x20) {
        SetKeyboardCharacterKeysEnabled_ov031_02223fc8(0);
    }
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222cea0);
}
