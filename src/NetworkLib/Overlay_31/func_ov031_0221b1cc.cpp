#include <globaldefs.h>

// USA: IsSSIDSet_ov031_0221b1cc
extern "C" ARM int IsSSIDSet_ov031_0221b1cc(unsigned char* ssid) {
	int byteIndex = 0;
	do {
		if (ssid[byteIndex] != 0) return 1;
		byteIndex++;
	} while (byteIndex < 32);
	return 0;
}
