#include <globaldefs.h>

extern "C" int GetWifiConnectionStep_ov031_022134b0(void);
extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);
extern "C" int PrepareAccessPointConnection_ov031_02213ce0(void* connectionData);
extern "C" int AdvanceAccessPointConnection_ov031_02213dd8(void* connectionData);

// USA: PrepareOrAdvanceAccessPointConnection_ov031_02213c9c
extern "C" ARM int PrepareOrAdvanceAccessPointConnection_ov031_02213c9c(void) {
	int connectionStep = GetWifiConnectionStep_ov031_022134b0();
	void* connectionData = GetWifiConnectionBuffer_ov031_022133f8(0x10);
	switch (connectionStep) {
	case 7:
		connectionStep = PrepareAccessPointConnection_ov031_02213ce0(connectionData);
		break;
	case 8:
		connectionStep = AdvanceAccessPointConnection_ov031_02213dd8(connectionData);
		break;
	}
	return connectionStep;
}
