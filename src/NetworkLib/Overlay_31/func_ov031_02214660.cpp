#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_02214660_2 {
    unsigned char unknown_0_;
    unsigned char ssidIndex_1_;
    unsigned char unknown_2_;
    unsigned char ssidLength_3_;
    unsigned char ssid_4_[0x20];
};
struct Struct_ov031_02214660 {
    unsigned char unknown_0_[0x300];
    Struct_ov031_02214660_2 listedSSIDs_300_[9];
    unsigned char unknown_444_[0x8c8];
    unsigned char connectionFilter_d0c_0_ : 4;
    unsigned char unknown_d0c_4_ : 4;
};
extern "C" int ListSavedConnectionSSIDs_ov031_0221474c(void*);
extern unsigned char gUSBConnectorSSID_ov031_02249abc[];
extern unsigned char gWayportSSID_ov031_02245fd8[];
extern unsigned char gNintendoWFCSSID_ov031_02245fe8[];

// USA: ListSSIDsForBlankSSIDChannels_ov031_02214660
extern "C" ARM int ListSSIDsForBlankSSIDChannels_ov031_02214660(Struct_ov031_02214660* connectionData) {
    int ssidCount;
    Struct_ov031_02214660_2* listedSSID = connectionData->listedSSIDs_300_;
    ssidCount = ListSavedConnectionSSIDs_ov031_0221474c(connectionData);
    listedSSID += ssidCount;
    if (connectionData->connectionFilter_d0c_0_ == 0 || connectionData->connectionFilter_d0c_0_ == 4) {
        VectorizedInvertedMemcpy(gUSBConnectorSSID_ov031_02249abc, listedSSID->ssid_4_, 8);
        listedSSID->ssidLength_3_ = 8;
        listedSSID->ssidIndex_1_ = 6;
        ssidCount = (ssidCount + 1) & 255;
        ++listedSSID;
    }
    if (connectionData->connectionFilter_d0c_0_ == 0 || connectionData->connectionFilter_d0c_0_ == 7) {
        VectorizedInvertedMemcpy(gWayportSSID_ov031_02245fd8, listedSSID->ssid_4_, 8);
        listedSSID->ssidLength_3_ = 8;
        listedSSID->ssidIndex_1_ = 9;
        ssidCount = (ssidCount + 1) & 255;
        ++listedSSID;
    }
    if (connectionData->connectionFilter_d0c_0_ == 0 || connectionData->connectionFilter_d0c_0_ == 8) {
        VectorizedInvertedMemcpy(gNintendoWFCSSID_ov031_02245fe8, listedSSID->ssid_4_, 11);
        listedSSID->ssidLength_3_ = 11;
        listedSSID->ssidIndex_1_ = 10;
        ssidCount = (ssidCount + 1) & 255;
    }
    return ssidCount;
}
