#include <globaldefs.h>

extern int gMultibootRomAreaTypes_ov027_021dd8b8[3];

// USA: IsMultibootSegmentInMainRAMArea_ov027_021da988
extern "C" ARM int IsMultibootSegmentInMainRAMArea_ov027_021da988(int segmentIndex, unsigned int loadAddress, unsigned int size) {
	int areaType = gMultibootRomAreaTypes_ov027_021dd8b8[segmentIndex];
	if (areaType == 0) goto case0;
	if (areaType == 1) goto case1;
	if (areaType != 2) goto defaultCase;
	{
		unsigned int headerAddress = 0x27ffe00;
		if (loadAddress < headerAddress) goto fail;
		if (loadAddress + size > headerAddress + 0x160) goto fail;
		return 1;
	}
case0:
	if (loadAddress < 0x2000000) goto fail;
	if (loadAddress + size > 0x22c0000) goto fail;
	return 1;
case1:
	if (loadAddress >= 0x22c0000) {
		if (loadAddress + size <= 0x2300000) return 1;
	}
	if (loadAddress < 0x2000000) goto fail;
	if (loadAddress + size > 0x2300000) goto fail;
	return 1;
defaultCase:
	return 0;
fail:
	return 0;
}
