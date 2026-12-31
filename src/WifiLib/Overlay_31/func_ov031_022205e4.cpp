#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define data_ov031_0224b1d4 data_ov031_0224bdd4
#endif

struct Struct_ov031_0224fb18 {
    unsigned char addressBytes_0_[6];
};
struct Struct_ov031_0224b1d4 {
    unsigned char suffixBytes_0_[4];
};
struct Struct_ov031_022205e4 {
    Struct_ov031_0224fb18 higherMACAddress_0_;
    Struct_ov031_0224fb18 lowerMACAddress_6_;
    Struct_ov031_0224b1d4 keySuffix_c_;
};
struct Struct_ov031_0224b114_2 {
    int unknown_0_;
    int isAddressTextEnabled_4_;
};
extern Struct_ov031_0224b1d4 data_ov031_0224b1d4 __attribute__((aligned(4)));
extern Struct_ov031_0224fb18 gSimpleStartAccessPointAddress_ov031_0224fb20;
extern Struct_ov031_0224fb18 gSimpleStartMACAddress_ov031_0224fb18;
extern Struct_ov031_0224b114_2 gSimpleStartParameters_ov031_0224b114;
extern "C" int func_ov031_022205d8(void* arg0);
extern "C" void FormatMACAddress_ov031_022228f4(char* text, const Struct_ov031_0224fb18* macAddress);

#define COPY_ADDRESS(destination, source) do { \
    Struct_ov031_0224fb18* targetAddress = &(destination); \
    const Struct_ov031_0224fb18* sourceAddress = &(source); \
    targetAddress->addressBytes_0_[0] = sourceAddress->addressBytes_0_[0]; \
    targetAddress->addressBytes_0_[1] = sourceAddress->addressBytes_0_[1]; \
    targetAddress->addressBytes_0_[2] = sourceAddress->addressBytes_0_[2]; \
    targetAddress->addressBytes_0_[3] = sourceAddress->addressBytes_0_[3]; \
    targetAddress->addressBytes_0_[4] = sourceAddress->addressBytes_0_[4]; \
    targetAddress->addressBytes_0_[5] = sourceAddress->addressBytes_0_[5]; \
} while (0)

// USA: BuildSimpleStartInitialKey_ov031_022205e4
// KEEP-NAME: BuildSimpleStartInitialKey_ov031_022205e4
extern "C" THUMB int BuildSimpleStartInitialKey_ov031_022205e4(Struct_ov031_022205e4* initialKey) {
    char macAddressText[32];
    char accessPointAddressText[32];
    Struct_ov031_0224fb18 macAddresses[2];
    unsigned char* keySuffixBytes = initialKey->keySuffix_c_.suffixBytes_0_;
    const unsigned char* fixedSuffixBytes = data_ov031_0224b1d4.suffixBytes_0_;
    keySuffixBytes[0] = fixedSuffixBytes[0];
    keySuffixBytes[1] = fixedSuffixBytes[1];
    keySuffixBytes[2] = fixedSuffixBytes[2];
    keySuffixBytes[3] = fixedSuffixBytes[3];
    COPY_ADDRESS(macAddresses[1], gSimpleStartAccessPointAddress_ov031_0224fb20);
    macAddresses[1].addressBytes_0_[0] &= 0xfd;
    func_ov031_022205d8(&macAddresses[0]);
    const Struct_ov031_0224fb18* consoleMACAddress = &macAddresses[0];
    COPY_ADDRESS(gSimpleStartMACAddress_ov031_0224fb18, *consoleMACAddress);
    const Struct_ov031_0224fb18* lowerMACAddress;
    if (memcmp(&macAddresses[1], consoleMACAddress, 6) <= 0) {
        COPY_ADDRESS(initialKey->higherMACAddress_0_, macAddresses[0]);
        lowerMACAddress = &macAddresses[1];
    } else {
        COPY_ADDRESS(initialKey->higherMACAddress_0_, macAddresses[1]);
        lowerMACAddress = &macAddresses[0];
    }
    COPY_ADDRESS(initialKey->lowerMACAddress_6_, *lowerMACAddress);
    if (gSimpleStartParameters_ov031_0224b114.isAddressTextEnabled_4_) {
        FormatMACAddress_ov031_022228f4(macAddressText, &macAddresses[0]);
        FormatMACAddress_ov031_022228f4(accessPointAddressText, &macAddresses[1]);
    }
    return 1;
}
