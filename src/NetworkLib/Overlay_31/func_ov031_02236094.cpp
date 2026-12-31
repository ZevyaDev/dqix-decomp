#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void WriteSubnetMaskFromBitCount_ov031_0221b19c(int subnetMaskBitCount, unsigned char* subnetMask);

struct Struct_ov031_02236094 {
    unsigned char settingsBytes_0_[0xf0];
};

struct Struct_ov031_02236094_2 {
    Struct_ov031_02236094 settings_0_;
    unsigned char unknown_f0_[0x10];
};

struct Struct_ov031_02236094_3 {
    Struct_ov031_02236094_2 savedSettings_0_[4];
    Struct_ov031_02236094 editedSettings_400_;
    unsigned char subnetMask_4f0_[4];
    unsigned char connectionIndex_4f4_;
    unsigned char isAutoIPAddress_4f5_;
    unsigned char isAutoDNSAddress_4f6_;
};

extern Struct_ov031_02236094_3* gConnectionSettings_ov031_02290cfc;
extern unsigned char gZeroIPAddress_ov031_02249248;

// USA: LoadSavedConnectionForEditing_ov031_02236094
extern "C" ARM void LoadSavedConnectionForEditing_ov031_02236094(unsigned char connectionIndex) {
    Struct_ov031_02236094_3* connectionSettings = gConnectionSettings_ov031_02290cfc;
    unsigned char* settingsBytes = connectionSettings->savedSettings_0_[connectionIndex].settings_0_.settingsBytes_0_;

    connectionSettings->editedSettings_400_ = connectionSettings->savedSettings_0_[connectionIndex].settings_0_;
    connectionSettings->connectionIndex_4f4_ = connectionIndex;

    if (memcmp(settingsBytes + 0xc0, &gZeroIPAddress_ov031_02249248, 4) != 0) {
        gConnectionSettings_ov031_02290cfc->isAutoIPAddress_4f5_ = 0;
    } else {
        gConnectionSettings_ov031_02290cfc->isAutoIPAddress_4f5_ = 1;
    }

    if (memcmp(settingsBytes + 0xc8, &gZeroIPAddress_ov031_02249248, 4) != 0 ||
        memcmp(settingsBytes + 0xcc, &gZeroIPAddress_ov031_02249248, 4) != 0) {
        gConnectionSettings_ov031_02290cfc->isAutoDNSAddress_4f6_ = 0;
    } else {
        gConnectionSettings_ov031_02290cfc->isAutoDNSAddress_4f6_ = 1;
    }

    WriteSubnetMaskFromBitCount_ov031_0221b19c(settingsBytes[0xd0], gConnectionSettings_ov031_02290cfc->subnetMask_4f0_);
}
