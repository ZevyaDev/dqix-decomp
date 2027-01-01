#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void DescrambleSSID_ov031_022157f8(int ssid, void *descrambledSSID);
extern char gDescrambledSSIDSignature_ov031_02249b3c;

// USA: IsScrambledSSID_ov031_02215718
extern "C" ARM int IsScrambledSSID_ov031_02215718(int ssid) {
	unsigned int descrambledSSID[6];
	DescrambleSSID_ov031_022157f8(ssid, descrambledSSID);
	return memcmp(descrambledSSID, &gDescrambledSSIDSignature_ov031_02249b3c, 8) == 0;
}
