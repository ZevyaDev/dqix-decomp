#include <globaldefs.h>

// USA: ReadIPAddress_ov031_022155e8
extern "C" ARM unsigned int ReadIPAddress_ov031_022155e8(unsigned char *ipAddress) {
	unsigned int hostOrderAddress = 0;
	hostOrderAddress |= ipAddress[0] << 0x18;
	hostOrderAddress |= ipAddress[1] << 0x10;
	hostOrderAddress |= ipAddress[2] << 8;
	hostOrderAddress |= ipAddress[3];
	return ((hostOrderAddress >> 0x18) & 0xff) | ((hostOrderAddress >> 8) & 0xff00) | ((hostOrderAddress << 8) & 0xff0000) | ((hostOrderAddress << 0x18) & 0xff000000);
}
