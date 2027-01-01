#include <globaldefs.h>

struct Struct_ov031_02214600_2 {
    unsigned char unknown_0_;
    unsigned char ssidIndex_1_;
    unsigned char unknown_2_;
    unsigned char ssidLength_3_;
    unsigned char ssid_4_[0x20];
};

struct Struct_ov031_02214600 {
    unsigned char connectionFilter_0_0_ : 4;
    unsigned char unknown_0_4_ : 4;
};

extern "C" int ListSavedConnectionSSIDs_ov031_0221474c(void*);
extern "C" void VectorizedInvertedMemcpy(const void*, void*, unsigned int);
extern unsigned char gFreeSpotSSID_ov031_02245fe0[];

// USA: ListSavedConnectionAndFreeSpotSSIDs_ov031_02214600
extern "C" ARM int ListSavedConnectionAndFreeSpotSSIDs_ov031_02214600(void* connectionData) {
    Struct_ov031_02214600_2* listedSSID = (Struct_ov031_02214600_2*)((char*)connectionData + 0x300);
    int ssidCount = ListSavedConnectionSSIDs_ov031_0221474c(connectionData);
    unsigned int connectionFilter = ((Struct_ov031_02214600*)((char*)connectionData + 0xd0c))->connectionFilter_0_0_;
    listedSSID += ssidCount;
    if (connectionFilter == 0 || connectionFilter == 6) {
        VectorizedInvertedMemcpy(gFreeSpotSSID_ov031_02245fe0, listedSSID->ssid_4_, 8);
        listedSSID->ssidLength_3_ = 8;
        listedSSID->ssidIndex_1_ = 8;
        ssidCount = (ssidCount + 1) & 0xff;
    }
    return ssidCount;
}
