#include <globaldefs.h>

extern "C" int GetWifiConnectionStep_ov031_022134b0(void);
extern "C" char* GetWifiConnectionBuffer_ov031_022133f8(int);
extern "C" int GetAccessPointConnectionState_ov031_0220d540(void);
extern "C" int StartWifiConnectionIPStack_ov031_02215358(char*);
extern "C" int AdvanceLocalIPAddressWait_ov031_022153bc(char*);
extern "C" int StartWifiConnectionTest_ov031_0221544c(void);
extern "C" int FinishConnectionTestIfDone_ov031_02215478(char*);
extern "C" int CompleteWifiConnection_ov031_022154e4(void*);
extern "C" int ShutdownIPStackAfterAccessPointFailure_ov031_022154f8(void);
extern "C" void StopConnectionTest_ov031_02219178(void);
extern "C" void ReleaseConnectionTest_ov031_02219080(void);

// USA: AdvanceIPStartupAndConnectionTest_ov031_0221525c
extern "C" ARM int AdvanceIPStartupAndConnectionTest_ov031_0221525c(void) {
	int connectionStep = GetWifiConnectionStep_ov031_022134b0();
	char* connectionData = GetWifiConnectionBuffer_ov031_022133f8(0x10);

	if (GetAccessPointConnectionState_ov031_0220d540() == 9) {
		unsigned int stepOffset = connectionStep - 0xa;
		if (stepOffset <= 5) {
			switch (stepOffset) {
			case 0:
				connectionStep = StartWifiConnectionIPStack_ov031_02215358(connectionData);
				break;
			case 2:
				connectionStep = AdvanceLocalIPAddressWait_ov031_022153bc(connectionData);
				break;
			case 3:
				connectionStep = StartWifiConnectionTest_ov031_0221544c();
				break;
			case 4:
				connectionStep = FinishConnectionTestIfDone_ov031_02215478(connectionData);
				break;
			case 5:
				connectionStep = CompleteWifiConnection_ov031_022154e4(connectionData);
				break;
			case 1:
				connectionStep = ShutdownIPStackAfterAccessPointFailure_ov031_022154f8();
				break;
			}
		}
		goto done;
	}

	if (connectionStep == 0xb) goto handle_b;
	if (connectionStep == 0xe) goto handle_e;
	if (connectionStep != 0xf) goto common;
	connectionStep = CompleteWifiConnection_ov031_022154e4(connectionData);
	goto done;
handle_b:
	connectionStep = ShutdownIPStackAfterAccessPointFailure_ov031_022154f8();
	goto done;
handle_e:
	StopConnectionTest_ov031_02219178();
	ReleaseConnectionTest_ov031_02219080();
common:
	{
		unsigned char accessPointIndex = *(unsigned char*)(connectionData + 0xd13);
		*(unsigned char*)(connectionData + accessPointIndex * 4 + 0x444) = 2;
	}
	connectionStep = 0xb;
done:
	return connectionStep;
}
