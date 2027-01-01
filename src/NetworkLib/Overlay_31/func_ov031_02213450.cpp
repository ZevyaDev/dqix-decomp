#include <globaldefs.h>

extern "C" unsigned char* GetWifiConnectionBuffer_ov031_022133f8(int bufferFlag);
extern "C" unsigned int GetConnectionIndexFromSSIDIndex_ov031_022135ac(unsigned int ssidIndex);

// USA: SetWifiConnectionStepAndRecordProgress_ov031_02213450
extern "C" ARM void SetWifiConnectionStepAndRecordProgress_ov031_02213450(unsigned char connectionStep) {
	unsigned char *connectionControl, *connectionData;
	connectionControl = GetWifiConnectionBuffer_ov031_022133f8(1);
	connectionData = GetWifiConnectionBuffer_ov031_022133f8(0x10);
	connectionControl[9] = connectionStep;
	if (connectionStep >= 0x10) return;
	unsigned char highestStep = connectionControl[0x16];
	if (connectionStep > highestStep) {
		connectionControl[0x16] = connectionStep;
		if (connectionStep > 7) {
			connectionControl[0x15] = (unsigned char)GetConnectionIndexFromSSIDIndex_ov031_022135ac(connectionData[0xd0d]);
			unsigned char accessPointIndex = connectionData[0xd13];
			unsigned char* accessPointResultBase = connectionData + (accessPointIndex << 2);
			connectionControl[0x14] = accessPointResultBase[0x444];
		}
	}
}
