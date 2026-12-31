#include <globaldefs.h>

struct Struct_ov031_02290ca0_5 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[7];
    unsigned char* pWork_8_;
};
extern struct Struct_ov031_02290ca0_5 gConnectionSettingsPage_ov031_02290ca0;
extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" void func_ov031_02235c84(unsigned char);
extern "C" void SetAutoDNSAddress_ov031_02235c98(unsigned char);
extern "C" void DrawConnectionSettingsRows_ov031_0222f9ec(void);

// USA: ApplyAutoIPAddressChoice_ov031_0222f38c
extern "C" ARM void ApplyAutoIPAddressChoice_ov031_0222f38c(unsigned char isAutoIPAddress) {
    char* connectionSettings = GetEditedConnectionSettings_ov031_02235c70();
    if ((unsigned char)connectionSettings[0xf5] == isAutoIPAddress) return;
    unsigned char isAutoDNSAddress;
    if (isAutoIPAddress != 0) {
        if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_[0x43] != 0) {
            isAutoDNSAddress = 1;
        } else {
            isAutoDNSAddress = 0;
        }
    } else {
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_[0x43] = *(unsigned char*)(connectionSettings + 0xf6);
        isAutoDNSAddress = 0;
    }
    func_ov031_02235c84(isAutoIPAddress);
    SetAutoDNSAddress_ov031_02235c98(isAutoDNSAddress);
    DrawConnectionSettingsRows_ov031_0222f9ec();
}
