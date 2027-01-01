#include <globaldefs.h>

extern "C" void RecordWifiConnectionFailure_ov031_022134cc(int failureReason);
extern "C" int StopAccessPointSearch_ov031_0220cf6c(void);

// USA: SelectAccessPointForConnection_ov031_0221508c
extern "C" ARM int SelectAccessPointForConnection_ov031_0221508c(char* connectionData, int connectionStep) {
	if (connectionStep == 0x11) return connectionStep;
	unsigned char accessPointIndex = 0;
	unsigned char foundAccessPointCount = *(unsigned char*)(connectionData + 0xd12);
	if (accessPointIndex < foundAccessPointCount) {
		do {
			if (*(unsigned char*)(connectionData + accessPointIndex * 4 + 0x444) == 0) break;
			accessPointIndex++;
		} while (accessPointIndex < foundAccessPointCount);
	}
	if (connectionStep == 6) {
		if (foundAccessPointCount == accessPointIndex) {
			if (accessPointIndex == 0) {
				RecordWifiConnectionFailure_ov031_022134cc(5);
			} else {
				RecordWifiConnectionFailure_ov031_022134cc(6);
			}
			return 0x11;
		}
	} else {
		if (foundAccessPointCount == 0) return connectionStep;
		if (foundAccessPointCount == accessPointIndex) return connectionStep;
		unsigned char signalStrength = *(unsigned char*)(connectionData + accessPointIndex * 4 + 0x446);
		if (signalStrength < 0x14) return connectionStep;
	}
	*(unsigned char*)(connectionData + 0xd13) = (unsigned char)accessPointIndex;
	if (StopAccessPointSearch_ov031_0220cf6c() != 1) {
		*(unsigned char*)(connectionData + 0xd0e) = (unsigned char)connectionStep;
		connectionStep = 7;
	}
	return connectionStep;
}
