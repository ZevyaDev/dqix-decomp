#include <globaldefs.h>

extern "C" int StartOrStopAccessPointSearch_ov031_0220cdd4(int accessPointAddress, int ssid, int arg2);
extern int gWifiChannelSelectFlags_ov031_02245ff4[];

// USA: SearchAccessPointOnChannel_ov031_022151b0
extern "C" ARM int SearchAccessPointOnChannel_ov031_022151b0(int accessPointAddress, int ssid, int channelIndex, int searchModeFlags) {
    if (channelIndex > 0xc) channelIndex = 0xc;
    int searchFlags = searchModeFlags | gWifiChannelSelectFlags_ov031_02245ff4[channelIndex];
    return StartOrStopAccessPointSearch_ov031_0220cdd4(accessPointAddress, ssid, searchFlags);
}
