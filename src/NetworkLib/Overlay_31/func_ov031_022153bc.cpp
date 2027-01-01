#include <globaldefs.h>

extern "C" unsigned int PollByteSwappedLocalIPAddress_ov031_02207500();
extern "C" void ApplySavedDNSServers_ov031_02215690(void* connectionData);
unsigned long long GetCurrentTimestamp(void);
extern "C" unsigned long long _ll_udiv(unsigned long long arg0, unsigned int arg1, unsigned int arg2);

// USA: AdvanceLocalIPAddressWait_ov031_022153bc
extern "C" ARM int AdvanceLocalIPAddressWait_ov031_022153bc(char* connectionData) {
	if ((int)PollByteSwappedLocalIPAddress_ov031_02207500() != 0) {
		ApplySavedDNSServers_ov031_02215690(connectionData);
		unsigned int connectionOptions = *(unsigned char*)(connectionData + 0xd0c);
		unsigned int connectionTestMode = (connectionOptions << 26) >> 30;
		return (connectionTestMode == 1) ? 0xf : 0xd;
	}
	unsigned long long currentTimestamp = GetCurrentTimestamp();
	unsigned long long connectedTimestamp = *(unsigned long long*)(connectionData + 0xcb0);
	unsigned long long elapsedTicks = currentTimestamp - connectedTimestamp;
	unsigned long long scaledElapsed = elapsedTicks << 6;
	unsigned long long elapsedSeconds = _ll_udiv(scaledElapsed, 0x1ff6210, 0);
	if (elapsedSeconds < 10) return 0xc;
	unsigned char accessPointIndex = *(unsigned char*)(connectionData + 0xd13);
	*(unsigned char*)(connectionData + accessPointIndex * 4 + 0x444) = 1;
	return 0xb;
}
