#include <globaldefs.h>

struct Struct_ov031_02213800 {
    char unknown_0_[0xd0c];
    unsigned char connectionFilter_d0c_0_ : 4;
};

extern "C" struct Struct_ov031_02213800* GetWifiConnectionBuffer_ov031_022133f8(int bufferFlag);
extern "C" ARM int IsUSBConnectorSSID_ov031_022157c4(void *ssid);
extern "C" ARM int IsScrambledSSID_ov031_02215718(int ssid);

// USA: GetKeyedSSIDIndex_ov031_02213800
extern "C" ARM int GetKeyedSSIDIndex_ov031_02213800(char* accessPoint) {
    Struct_ov031_02213800* connectionData = GetWifiConnectionBuffer_ov031_022133f8(0x10);
    unsigned int connectionFilter = connectionData->connectionFilter_d0c_0_;
    if (connectionFilter == 0 || connectionFilter == 4) {
        unsigned int isEncrypted = (*(unsigned short*)(accessPoint + 0x2c) >> 4) & 1;
        if (isEncrypted == 1) {
            if (IsUSBConnectorSSID_ov031_022157c4(accessPoint + 0xc) == 1) return 6;
        }
    }
    connectionFilter = connectionData->connectionFilter_d0c_0_;
    if (connectionFilter == 0 || connectionFilter == 5) {
        unsigned int isEncrypted = (*(unsigned short*)(accessPoint + 0x2c) >> 4) & 1;
        if (isEncrypted == 1) {
            if (IsScrambledSSID_ov031_02215718((int)(accessPoint + 0xc)) == 1) return 7;
        }
    }
    return -1;
}
