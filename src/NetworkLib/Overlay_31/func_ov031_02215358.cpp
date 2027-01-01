#include <globaldefs.h>

extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);
extern "C" int FillNetworkStartupSettings_ov031_02215528(void* connectionControl, void* connectionData, void* startupSettings);
extern "C" int StartIPStack_ov031_0220764c(void* startupSettings);
extern "C" void RecordWifiConnectionFailure_ov031_022134cc(int failureReason);

extern int gIPStackYieldMilliseconds_ov031_0224e1c0;

// USA: StartWifiConnectionIPStack_ov031_02215358
extern "C" ARM int StartWifiConnectionIPStack_ov031_02215358(void* connectionData) {
    void* connectionControl = GetWifiConnectionBuffer_ov031_022133f8(1);
    void* startupSettings = GetWifiConnectionBuffer_ov031_022133f8(4);
    FillNetworkStartupSettings_ov031_02215528(connectionControl, connectionData, startupSettings);
    gIPStackYieldMilliseconds_ov031_0224e1c0 = 4;
    if (StartIPStack_ov031_0220764c(startupSettings) == 0) {
        return 0xc;
    }
    RecordWifiConnectionFailure_ov031_022134cc(2);
    return 0x11;
}
