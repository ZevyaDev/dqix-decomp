#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void* DeriveSecurityKeyFromUSBConnectorSSID_ov031_022157e8(char* ssid);
extern "C" void DeriveSecurityKeyFromScrambledSSID_ov031_02215750(int ssid, void* securityKey);

// USA: FillAccessPointSecuritySettings_ov031_022140e8
extern "C" ARM bool FillAccessPointSecuritySettings_ov031_022140e8(void* connectionData, int ssidIndex, void* securitySettings) {
    unsigned char* connectionDataBytes = (unsigned char*)connectionData;
    unsigned char* securitySettingsBytes = (unsigned char*)securitySettings;
    switch (ssidIndex) {
    case 2:
        connectionDataBytes += 0x100;
    case 1:
        connectionDataBytes += 0x100;
    case 0: {
        struct Struct_ov031_022140e8 { unsigned char securityType_0_0_ : 2; unsigned char unknown_0_2_ : 6; };
        Struct_ov031_022140e8* savedSecurity = (Struct_ov031_022140e8*)(connectionDataBytes + 0xe6);
        securitySettingsBytes[0] = savedSecurity->securityType_0_0_;
        VectorizedInvertedMemcpy(connectionDataBytes + 0x80, securitySettingsBytes + 2, 0x10);
        break;
    }
    case 5:
        connectionDataBytes += 0x100;
    case 4:
        connectionDataBytes += 0x100;
    case 3: {
        securitySettingsBytes[0] = 1;
        VectorizedInvertedMemcpy(connectionDataBytes + 0xd1, securitySettingsBytes + 2, 5);
        break;
    }
    case 6: {
        securitySettingsBytes[0] = 2;
        unsigned char usbAccessPointIndex = connectionDataBytes[0xd13];
        unsigned char* usbConnectionDataBase = connectionDataBytes + 0x7c;
        void* usbConnectorSSID = usbConnectionDataBase + 0x400 + usbAccessPointIndex * 0xc0;
        typedef void* (*Type_ov031_022140e8)(void*, void*);
        ((Type_ov031_022140e8)DeriveSecurityKeyFromUSBConnectorSSID_ov031_022157e8)(usbConnectorSSID, securitySettingsBytes + 2);
        break;
    }
    case 8:
    case 9:
        break;
    case 7: {
        securitySettingsBytes[0] = 2;
        unsigned char scrambledAccessPointIndex = connectionDataBytes[0xd13];
        unsigned char* scrambledConnectionDataBase = connectionDataBytes + 0x7c;
        DeriveSecurityKeyFromScrambledSSID_ov031_02215750((int)(scrambledConnectionDataBase + 0x400 + scrambledAccessPointIndex * 0xc0), securitySettingsBytes + 2);
        break;
    }
    default:
        break;
    }
    return securitySettingsBytes[0] != 0;
}
