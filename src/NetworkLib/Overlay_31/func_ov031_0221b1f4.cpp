#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int IsUsableIPAddress_ov031_0221b258(unsigned char* ipAddress);

// USA: IsUsableHostIPAddress_ov031_0221b1f4
extern "C" ARM int IsUsableHostIPAddress_ov031_0221b1f4(unsigned char* ipAddress, unsigned char* subnetMask) {
	if (!IsUsableIPAddress_ov031_0221b258(ipAddress)) {
		return 0;
	}
	unsigned int addressBits;
	unsigned int maskBits;
	VectorizedInvertedMemcpy(ipAddress, &addressBits, 4);
	VectorizedInvertedMemcpy(subnetMask, &maskBits, 4);
	return (addressBits & ~maskBits) != 0;
}
