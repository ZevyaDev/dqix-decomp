#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

extern "C" void DescrambleSSID_ov031_022157f8(int ssid, void *descrambledSSID);
extern char gDescrambledSSIDSignature_ov031_02249b3c;

// USA: CopyAccessPointInfoTextFromSSID_ov031_02215778
extern "C" ARM void CopyAccessPointInfoTextFromSSID_ov031_02215778(int ssid, void *accessPointInfoText) {
	unsigned int descrambledSSID[6];
	DescrambleSSID_ov031_022157f8(ssid, descrambledSSID);
	if (memcmp(descrambledSSID, &gDescrambledSSIDSignature_ov031_02249b3c, 8) == 0) {
		VectorizedInvertedMemcpy(&descrambledSSID[2], accessPointInfoText, 0xa);
	}
}
