#include <globaldefs.h>

// USA: IsUsableIPAddress_ov031_0221b258
extern "C" ARM int IsUsableIPAddress_ov031_0221b258(unsigned char *ipAddress) {
	unsigned char firstByte = *ipAddress;
	if (firstByte == 0x7f) return 0;
	if (firstByte < 1) return 0;
	return firstByte <= 0xdf;
}
