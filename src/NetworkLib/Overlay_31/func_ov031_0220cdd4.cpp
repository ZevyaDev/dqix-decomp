#include <globaldefs.h>

extern "C" int StopAccessPointSearch_ov031_0220cf6c();
extern "C" int StartOrUpdateAccessPointSearch_ov031_0220cdf4(int, int);

// USA: StartOrStopAccessPointSearch_ov031_0220cdd4
extern "C" ARM int StartOrStopAccessPointSearch_ov031_0220cdd4(int accessPointAddress, int ssid, int) {
	if (accessPointAddress == 0 || ssid == 0) return StopAccessPointSearch_ov031_0220cf6c();
	return StartOrUpdateAccessPointSearch_ov031_0220cdf4(accessPointAddress, ssid);
}
