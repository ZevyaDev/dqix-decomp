#include <globaldefs.h>

// USA: AreMACAddressesEqual_ov031_0220f368
extern "C" ARM int AreMACAddressesEqual_ov031_0220f368(unsigned char *firstMACAddress, unsigned char *secondMACAddress) {
    int i = 0;
    do {
        if (firstMACAddress[i] != secondMACAddress[i]) {
            return 0;
        }
        i++;
    } while (i < 6);
    return 1;
}
