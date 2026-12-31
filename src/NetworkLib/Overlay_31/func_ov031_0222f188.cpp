#include <globaldefs.h>

extern "C" ARM char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" int func_ov031_02230330(char* arg0);
extern "C" int IsConnectionSettingsItemEnabled_ov031_0222fd9c(void);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" ARM void func_ov031_02230984(int arg0);
extern "C" void func_ov031_02230d2c(void);
extern "C" void ChooseConnectionSettingsItem_ov031_0222f20c(int item);

// USA: ChooseTouchedConnectionSettingsItem_ov031_0222f188
extern "C" ARM int ChooseTouchedConnectionSettingsItem_ov031_0222f188(void) {
    int touchedItem = func_ov031_02230330(GetEditedConnectionSettings_ov031_02235c70());
    if (touchedItem == 0xe) return 0;
    if (IsConnectionSettingsItemEnabled_ov031_0222fd9c() == 0) {
        PlayWifiSetupSoundEffect_ov031_02236878(9);
        return 1;
    }
    func_ov031_02230984(touchedItem);
    switch (touchedItem) {
        case 2:
        case 3:
        case 7:
        case 8:
            func_ov031_02230d2c();
            break;
        default:
            break;
    }
    ChooseConnectionSettingsItem_ov031_0222f20c(touchedItem);
    return 1;
}
