#include <globaldefs.h>
#include "std_library_functions.h"

extern char gUSBConnectorSSID_ov031_02249b48;

// USA: IsUSBConnectorSSID_ov031_022157c4
extern "C" ARM int IsUSBConnectorSSID_ov031_022157c4(void *ssid) {
	return memcmp(ssid, &gUSBConnectorSSID_ov031_02249b48, 8) == 0;
}
