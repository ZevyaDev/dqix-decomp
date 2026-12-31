#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

struct Struct_ov031_0222faac {
    unsigned char unknown_0_[0x40];
    unsigned char ssid_40_[0x80];
    unsigned char ipAddress_c0_[4];
    unsigned char gatewayAddress_c4_[4];
    unsigned char primaryDNSAddress_c8_[4];
    unsigned char secondaryDNSAddress_cc_[4];
    unsigned char unknown_d0_[0x16];
    unsigned char securityType_e6_0_ : 2;
    unsigned char isTextKey_e6_2_ : 6;
    unsigned char unknown_e7_[9];
    unsigned char subnetMask_f0_[4];
    unsigned char unknown_f4_;
    unsigned char isAutoIPAddress_f5_;
    unsigned char isAutoDNSAddress_f6_;
};

extern "C" Struct_ov031_0222faac* GetEditedConnectionSettings_ov031_02235c70();
extern "C" void func_ov031_0222ff34(unsigned char*, int);
extern "C" void func_ov031_02230088(unsigned char*, int);

// USA: DrawConnectionSettingsRowValue_ov031_0222faac
extern "C" ARM void DrawConnectionSettingsRowValue_ov031_0222faac(int row, int visibleRow) {
    Struct_ov031_0222faac* connectionSettings = GetEditedConnectionSettings_ov031_02235c70();
    switch (row) {
    case 0:
        func_ov031_0222ff34(connectionSettings->ssid_40_, visibleRow);
        return;
    case 1: {
        int maskedCharacterCount;
        unsigned char maskedKeyText[0x21];
        switch (connectionSettings->securityType_e6_0_) {
        case 0: return;
        case 1: maskedCharacterCount = 10; break;
        case 2: maskedCharacterCount = 26; break;
        case 3: maskedCharacterCount = 32; break;
        }
        if (connectionSettings->isTextKey_e6_2_ == 1) maskedCharacterCount /= 2;
        VectorizedMemset(maskedKeyText, 0, sizeof(maskedKeyText));
        memset(maskedKeyText, '*', maskedCharacterCount);
        func_ov031_0222ff34(maskedKeyText, visibleRow);
        return;
    }
    case 3:
        if (connectionSettings->isAutoIPAddress_f5_ != 0) return;
        func_ov031_02230088(connectionSettings->ipAddress_c0_, visibleRow);
        return;
    case 4:
        if (connectionSettings->isAutoIPAddress_f5_ != 0) return;
        func_ov031_02230088(connectionSettings->subnetMask_f0_, visibleRow);
        return;
    case 5:
        if (connectionSettings->isAutoIPAddress_f5_ != 0) return;
        func_ov031_02230088(connectionSettings->gatewayAddress_c4_, visibleRow);
        return;
    case 7:
        if (connectionSettings->isAutoDNSAddress_f6_ != 0) return;
        func_ov031_02230088(connectionSettings->primaryDNSAddress_c8_, visibleRow);
        return;
    case 8:
        if (connectionSettings->isAutoDNSAddress_f6_ != 0) return;
        func_ov031_02230088(connectionSettings->secondaryDNSAddress_cc_, visibleRow);
        return;
    }
}
