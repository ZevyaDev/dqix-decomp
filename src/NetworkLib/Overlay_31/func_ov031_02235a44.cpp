#include <globaldefs.h>
#include "NitroSDK/Cache.h"
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

typedef struct Struct_020d4c7c
{
    unsigned char elementCount_0_;
    unsigned char unknown_1_[3];
    struct
    {
        unsigned char unknown_0_;
        unsigned char unknown_1_;
        unsigned char unknown_2_[2];
        unsigned char* unknown_4_;
    } elements_4_[16];
} Struct_020d4c7c;

typedef struct Struct_020d4c7c_2
{
    unsigned short halfwordCount_0_;
    unsigned short unknown_2_;
    unsigned char address_4_[6];
    unsigned short unknown_a_;
    unsigned char ssid_c_[32];
    unsigned short flags_2c_;
    unsigned char unknown_2e_[0x3c - 0x2e];
    unsigned short gameInfoLength_3c_;
} Struct_020d4c7c_2;

typedef struct Struct_ov031_02235a44_2
{
    unsigned short unknown_0_;
    unsigned short unknown_2_;
    unsigned short unknown_4_;
    unsigned short unknown_6_;
    unsigned short unknown_8_;
    unsigned short unknown_a_;
    unsigned short unknown_c_;
    unsigned short foundCount_e_;
    Struct_020d4c7c_2* pDescriptions_10_[16];
    unsigned short signalStrengths_50_[16];
} Struct_ov031_02235a44_2;

typedef struct Struct_ov031_02235a44
{
    unsigned char ssid_0_[32];
    unsigned char address_20_[6];
    unsigned short signalStrength_26_;
    unsigned char securityType_28_;
    unsigned char unknown_29_;
} Struct_ov031_02235a44;

extern "C" void func_020d4c7c(Struct_020d4c7c* arg0, const Struct_020d4c7c_2* arg1);

extern char* gAccessPointSearch_ov031_02290cf8;
extern unsigned char gZeroMACAddress_ov031_022491fc[6];
extern unsigned char gSecurityElementSignature_ov031_022491f8[4];

// USA: StoreFoundAccessPoints_ov031_02235a44
extern "C" ARM void StoreFoundAccessPoints_ov031_02235a44(Struct_ov031_02235a44_2* searchResult) {
    Struct_020d4c7c_2* description;
    int i, j, k, elementCount;
    Struct_ov031_02235a44* accessPoint;
    Struct_020d4c7c elementList;
    Struct_ov031_02235a44* accessPoints = (Struct_ov031_02235a44*)(gAccessPointSearch_ov031_02290cf8 + 0x1300);
    InvalidateDataCacheRange(gAccessPointSearch_ov031_02290cf8 + 0xf00, 0x400);
    for (i = 0; i < searchResult->foundCount_e_; i++) {
        description = searchResult->pDescriptions_10_[i];
        if (description->ssid_c_[0] == 0 || description->gameInfoLength_3c_ != 0) continue;
        for (j = 0; j < 20; j++) {
            if (memcmp(description->address_4_, accessPoints[j].address_20_, 6) == 0) break;
        }
        if (j == 20) {
            for (j = 0; j < 20; j++) {
                if (memcmp(accessPoints[j].address_20_, gZeroMACAddress_ov031_022491fc, 6) == 0) break;
            }
            if (j == 20) return;
        }
        accessPoint = &accessPoints[j];
        VectorizedInvertedMemcpy(description->address_4_, accessPoint->address_20_, 6);
        VectorizedInvertedMemcpy(description->ssid_c_, accessPoint->ssid_0_, 0x20);
        accessPoint->signalStrength_26_ = searchResult->signalStrengths_50_[i];
        if (!(description->flags_2c_ & 0x10)) {
            accessPoint->securityType_28_ = 0;
            continue;
        }
        accessPoint->securityType_28_ = 1;
        func_020d4c7c(&elementList, description);
        elementCount = elementList.elementCount_0_;
        for (k = 0; k < elementCount; k++) {
            if (elementList.elements_4_[k].unknown_0_ == 0x30) {
                accessPoint->securityType_28_ = 2;
                break;
            }
            if (elementList.elements_4_[k].unknown_0_ == 0xdd && elementList.elements_4_[k].unknown_1_ >= 4
                && memcmp(elementList.elements_4_[k].unknown_4_, gSecurityElementSignature_ov031_022491f8, 4) == 0) {
                accessPoint->securityType_28_ = 2;
                break;
            }
        }
    }
}
