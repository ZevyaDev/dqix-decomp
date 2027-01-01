#include <globaldefs.h>

struct Struct_ov031_022145b4 {
	char unknown_0_[0xd0c];
	unsigned char connectionFilter_d0c_0_ : 4;
};

extern "C" struct Struct_ov031_022145b4* GetWifiConnectionBuffer_ov031_022133f8(int bufferFlag);
extern "C" int strncmp(const void*, const void*, unsigned int);

extern char gFreeSpotSSID_ov031_02245fe0[8];

// USA: GetFreeSpotSSIDIndex_ov031_022145b4
extern "C" ARM int GetFreeSpotSSIDIndex_ov031_022145b4(char* accessPoint) {
	unsigned int connectionFilter = GetWifiConnectionBuffer_ov031_022133f8(0x10)->connectionFilter_d0c_0_;
	if (connectionFilter == 0 || connectionFilter == 6) {
		if (strncmp(accessPoint + 0xc, gFreeSpotSSID_ov031_02245fe0, 8) == 0) {
			return 8;
		}
	}
	return 0;
}
