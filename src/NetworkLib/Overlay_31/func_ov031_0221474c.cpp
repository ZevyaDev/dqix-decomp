#include <globaldefs.h>


struct Struct_ov031_0221474c_2 {
    unsigned char unknown_0_[0x40];
    unsigned char ssid_40_[0x20];
    unsigned char secondSSID_60_[0x20];
    unsigned char unknown_80_[0x67];
    unsigned char setupMethod_e7_;
    unsigned char unknown_e8_[0x18];
};

struct Struct_ov031_0221474c {
    unsigned char unknown_0_;
    unsigned char ssidIndex_1_;
    unsigned char unknown_2_;
    unsigned char ssidLength_3_;
    unsigned char ssid_4_[0x20];
};

struct Struct_ov031_0221474c_3 {
    Struct_ov031_0221474c_2 savedSettings_0_[3];
    Struct_ov031_0221474c listedSSIDs_300_[1];
    unsigned char unknown_324_[0x9e8];
    unsigned char connectionFilter_d0c_0_ : 4;
};

// USA: ListSavedConnectionSSIDs_ov031_0221474c
extern "C" ARM int ListSavedConnectionSSIDs_ov031_0221474c(Struct_ov031_0221474c_3* connectionData) {
    int connectionIndex;
    unsigned char ssidCount = 0;
    Struct_ov031_0221474c_2* connectionSettings = connectionData->savedSettings_0_;
    connectionIndex = 0;
    Struct_ov031_0221474c* listedSSID = connectionData->listedSSIDs_300_;

    do {
        unsigned int connectionFilter = connectionData->connectionFilter_d0c_0_;
        if (connectionFilter == 0 || connectionFilter == (unsigned int)(connectionIndex + 1)) {
            if (connectionSettings->setupMethod_e7_ != 0xff) {
                unsigned char firstSSIDLength = 0;
                bool hasFirstSSID;
                do {
                    unsigned char firstSSIDCharacter = connectionSettings->ssid_40_[firstSSIDLength];
                    if (firstSSIDCharacter == 0) {
                        break;
                    }
                    listedSSID->ssid_4_[firstSSIDLength] = firstSSIDCharacter;
                    firstSSIDLength++;
                } while (firstSSIDLength < 0x20);
                if (firstSSIDLength != 0) {
                    listedSSID->ssidLength_3_ = firstSSIDLength;
                    listedSSID->ssidIndex_1_ = connectionIndex;
                    hasFirstSSID = true;
                } else {
                    hasFirstSSID = false;
                }
                if (hasFirstSSID) {
                    ssidCount++;
                    listedSSID++;
                }

                if (connectionSettings->setupMethod_e7_ == 1) {
                    unsigned char secondSSIDLength = 0;
                    bool hasSecondSSID;
                    do {
                        unsigned char secondSSIDCharacter = connectionSettings->secondSSID_60_[secondSSIDLength];
                        if (secondSSIDCharacter == 0) {
                            break;
                        }
                        listedSSID->ssid_4_[secondSSIDLength] = secondSSIDCharacter;
                        secondSSIDLength++;
                    } while (secondSSIDLength < 0x20);
                    if (secondSSIDLength == 0) {
                        hasSecondSSID = false;
                    } else {
                        listedSSID->ssidLength_3_ = secondSSIDLength;
                        listedSSID->ssidIndex_1_ = connectionIndex + 3;
                        hasSecondSSID = true;
                    }
                    if (hasSecondSSID) {
                        ssidCount++;
                        listedSSID++;
                    }
                }
            }
        }
        connectionIndex++;
        connectionSettings++;
    } while (connectionIndex < 3);
    return ssidCount;
}
