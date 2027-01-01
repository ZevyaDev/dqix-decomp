#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);

// USA: SetFirstConnectionAccessPointAndFilter_ov031_0221314c
extern "C" ARM void SetFirstConnectionAccessPointAndFilter_ov031_0221314c(unsigned char* ssid, void* securityKey, int securityType) {
	unsigned char* connectionData = (unsigned char*)GetWifiConnectionBuffer_ov031_022133f8(0x10);

	connectionData[0xd0c] = (connectionData[0xd0c] & ~0xf) | 1;
	VectorizedMemset(connectionData, 0, 0xf0);

	for (int i = 0; i < 0x20; i++) {
		if (ssid[i] == 0) break;
		connectionData[0x40 + i] = ssid[i];
	}

	if (securityKey == 0 || securityType == 0) {
		connectionData[0xe6] = connectionData[0xe6] & ~3;
		return;
	}

	int keyLength;
	if (securityType == 1) {
		keyLength = 5;
	} else if (securityType == 2) {
		keyLength = 0xd;
	} else {
		keyLength = 0x10;
	}
	VectorizedInvertedMemcpy(securityKey, connectionData + 0x80, keyLength);
	connectionData[0xe6] = (connectionData[0xe6] & ~3) | ((unsigned char)securityType & 3);
}
