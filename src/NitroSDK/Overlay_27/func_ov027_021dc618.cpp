#include <globaldefs.h>

extern "C" ARM void GetMACAddress_020c99ac(void* macAddress);

// USA: GetSeededWirelessHostSettingOffset_ov027_021dc618
#pragma optimize_for_size off
extern "C" ARM unsigned int GetSeededWirelessHostSettingOffset_ov027_021dc618() {
    unsigned char macAddress[8];
    GetMACAddress_020c99ac(macAddress);
    unsigned char* nextMACAddressByte = macAddress;
    unsigned int byteSum;
    int i;
    i = 0, byteSum = 0;
    do {
        byteSum += *nextMACAddressByte++;
        i++;
    } while (i < 6);
    unsigned int seed = byteSum + *(unsigned int*)0x27ffc3c;
    unsigned int scaledSeed = seed * 7;
    return scaledSeed % 20;
}
