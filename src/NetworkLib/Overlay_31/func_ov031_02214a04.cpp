#include <globaldefs.h>

extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);
extern "C" int GetWifiConnectionStep_ov031_022134b0(void);
extern "C" int GetAccessPointConnectionState_ov031_0220d540(void);
extern "C" ARM int StartAccessPointSearchOnFirstChannel_ov031_02214c44(char* connectionData);
extern "C" int SelectAccessPointForConnection_ov031_0221508c(char* connectionData, int connectionStep);
extern "C" int AdvanceAccessPointSearchChannel_ov031_02214c94(char* connectionData);
extern "C" int AdvanceFoundAccessPointSearch_ov031_02214d80(char* connectionData);
extern "C" int AdvanceListedSSIDSearch_ov031_02214ea8(char* connectionData);

// USA: AdvanceAccessPointSearch_ov031_02214a04
extern "C" ARM int AdvanceAccessPointSearch_ov031_02214a04(void) {
    char* connectionData = (char*)GetWifiConnectionBuffer_ov031_022133f8(0x10);
    int connectionStep = GetWifiConnectionStep_ov031_022134b0();
    int connectionState = GetAccessPointConnectionState_ov031_0220d540();
    int nextStep = connectionStep;
    if (connectionStep == 2 && connectionState == 3) {
        nextStep = StartAccessPointSearchOnFirstChannel_ov031_02214c44(connectionData);
    } else if (connectionStep == 6) {
        nextStep = SelectAccessPointForConnection_ov031_0221508c(connectionData, connectionStep);
    } else if (connectionState == 3 || connectionState == 6) {
        nextStep = SelectAccessPointForConnection_ov031_0221508c(connectionData, connectionStep);
        if (nextStep != 7) {
            if (nextStep == 3) nextStep = AdvanceAccessPointSearchChannel_ov031_02214c94(connectionData);
            else if (nextStep == 4) nextStep = AdvanceFoundAccessPointSearch_ov031_02214d80(connectionData);
            else if (nextStep == 5) nextStep = AdvanceListedSSIDSearch_ov031_02214ea8(connectionData);
        }
    }
    return nextStep;
}
