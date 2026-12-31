#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" unsigned char func_ov031_02213f14(void* arg0);
extern "C" bool FillAccessPointSecuritySettings_ov031_022140e8(void* connectionData, int ssidIndex, void* securitySettings);

// USA: PrepareAccessPointConnection_ov031_02213ce0
extern "C" ARM int PrepareAccessPointConnection_ov031_02213ce0(void* connectionData) {
	unsigned char* connectionDataBytes = (unsigned char*)connectionData;
	unsigned char accessPointIndex = connectionDataBytes[0xd13];
	unsigned char* accessPoint = connectionDataBytes + 0x470 + accessPointIndex * 0xc0;

	connectionDataBytes[0xd0d] = func_ov031_02213f14(connectionData);

	VectorizedMemset(connectionDataBytes + 0xb8 + 0xc00, 0, 0x52);

	bool hasSecurityKey = FillAccessPointSecuritySettings_ov031_022140e8(connectionData, connectionDataBytes[0xd0d], connectionDataBytes + 0xb8 + 0xc00);

	if (hasSecurityKey) {
		connectionDataBytes[0xd0b] = (connectionDataBytes[0xd0b] & ~0xc) | 4;
		int keyedAccessPointFlags = *(unsigned short*)(accessPoint + 0x2c) >> 4;
		if (!(keyedAccessPointFlags & 1)) {
			unsigned char* unencryptedResultBase = connectionDataBytes + connectionDataBytes[0xd13] * 4;
			unencryptedResultBase[0x444] = 3;
			return 9;
		} else {
			if (connectionDataBytes[0xd0d] == 6 && accessPoint[0x15] == 0) {
				unsigned char* usbConnectorResultBase = connectionDataBytes + connectionDataBytes[0xd13] * 4;
				usbConnectorResultBase[0x444] = 3;
				return 9;
			}
		}
	} else {
		connectionDataBytes[0xd0b] = connectionDataBytes[0xd0b] & ~0xc;
		int keylessAccessPointFlags = *(unsigned short*)(accessPoint + 0x2c) >> 4;
		unsigned int isEncrypted = keylessAccessPointFlags & 1;
		if (isEncrypted == 1) {
			unsigned char* keylessResultBase = connectionDataBytes + connectionDataBytes[0xd13] * 4;
			keylessResultBase[0x444] = 3;
			return 9;
		}
	}

	connectionDataBytes[0xd15] = 0;
	connectionDataBytes[0xd14] = 0;
	return 8;
}
