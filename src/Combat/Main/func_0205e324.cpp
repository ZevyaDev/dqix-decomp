#include <globaldefs.h>

extern "C" void ResetLocalWirelessPacketQueue_0205e22c(void* packetQueue);

// USA: TearDownLocalWirelessPacketQueue_0205e324
extern "C" ARM void TearDownLocalWirelessPacketQueue_0205e324(void* packetQueue) {
    ResetLocalWirelessPacketQueue_0205e22c(packetQueue);
}
