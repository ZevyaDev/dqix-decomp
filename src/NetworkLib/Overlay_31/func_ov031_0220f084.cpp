#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" int GetAccessPointConnection_ov031_0220d60c(void);

// USA: GetAccessPointSSID_ov031_0220f084
extern "C" ARM void* GetAccessPointSSID_ov031_0220f084(unsigned short* outSSIDLength) {
    void* ssid = NULL;
    unsigned short ssidLength = 0;
    int accessPointConnection = GetAccessPointConnection_ov031_0220d60c();
    unsigned int priorState = DisableIRQInterrupts();
    if (accessPointConnection != 0) {
        if (*(int*)((char*)accessPointConnection + 0x2260) == 9 && *(unsigned char*)((char*)accessPointConnection + 0x226b) == 0) {
            ssidLength = *(unsigned short*)((char*)accessPointConnection + 0x214a);
            ssid = (char*)accessPointConnection + 0x214c;
        }
    }
    SetIRQInterruptState(priorState);
    if (outSSIDLength != NULL) {
        *outSSIDLength = ssidLength;
    }
    return ssid;
}
