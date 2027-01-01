#include <globaldefs.h>

extern "C" int BeginWirelessChannelMeasurement_0202d6c8(void* arg0);

// USA: StartHostChannelMeasurement_0202b7ec
extern "C" ARM int StartHostChannelMeasurement_0202b7ec(void* wireless) {
    *(int*)wireless = 2;
    return BeginWirelessChannelMeasurement_0202d6c8(wireless);
}
