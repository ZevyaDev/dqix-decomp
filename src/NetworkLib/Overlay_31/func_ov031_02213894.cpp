#include <globaldefs.h>

extern "C" int GetKeyedSSIDIndex_ov031_02213800(void* accessPoint);
extern "C" int strncmp(const void*, const void*, unsigned int);

struct Struct_ov031_02213694 {
	unsigned char unknown_0_;
	unsigned char ssidIndex_1_;
	unsigned char unknown_2_;
	unsigned char ssidLength_3_;
	char ssid_4_[0x20];
};

// USA: GetListedSSIDIndex_ov031_02213894
extern "C" ARM int GetListedSSIDIndex_ov031_02213894(char* accessPoint, int listedSSIDCount, struct Struct_ov031_02213694* listedSSID) {
	if (*(unsigned short*)(accessPoint + 0xa) == 0x20) {
		int keyedSSIDIndex = GetKeyedSSIDIndex_ov031_02213800(accessPoint);
		if (keyedSSIDIndex > 0) return keyedSSIDIndex;
	}
	int comparedIndex = 0;
	if (listedSSIDCount > 0) {
		unsigned short ssidLength = *(unsigned short*)(accessPoint + 0xa);
		do {
			if ((unsigned char)ssidLength == listedSSID->ssidLength_3_) {
				if (strncmp(accessPoint + 0xc, listedSSID->ssid_4_, ssidLength) == 0) {
					return listedSSID->ssidIndex_1_;
				}
			}
			comparedIndex++;
			listedSSID++;
		} while (comparedIndex < listedSSIDCount);
	}
	return -1;
}
