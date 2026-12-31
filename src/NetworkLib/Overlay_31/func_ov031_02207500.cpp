#include <globaldefs.h>

extern "C" unsigned int PollLocalIPAddress_ov031_02206f3c();

// USA: PollByteSwappedLocalIPAddress_ov031_02207500
extern "C" ARM unsigned int PollByteSwappedLocalIPAddress_ov031_02207500() {
	unsigned int localIPAddress = PollLocalIPAddress_ov031_02206f3c();
	return ((localIPAddress >> 24) & 0xff) | ((localIPAddress >> 8) & 0xff00) | ((localIPAddress << 8) & 0xff0000) | ((localIPAddress << 24) & 0xff000000);
}
