#include <globaldefs.h>

extern "C" int IsMultibootSegmentInMainRAMArea_ov027_021da988(int segmentIndex, unsigned int loadAddress, unsigned int size);
extern int gMultibootRomAreaTypes_ov027_021dd8b8[3];

// USA: IsMultibootSegmentAddressValid_ov027_021daa34
extern "C" ARM int IsMultibootSegmentAddressValid_ov027_021daa34(int segmentIndex, unsigned int loadAddress, unsigned int size) {
	int areaType = gMultibootRomAreaTypes_ov027_021dd8b8[segmentIndex];
	if (areaType == 0) goto case0;
	if (areaType == 1) goto case1;
	if (areaType != 2) goto defaultCase;
case0:
	return IsMultibootSegmentInMainRAMArea_ov027_021da988(segmentIndex, loadAddress, size);
case1:
	if (loadAddress < 0x2000000) goto rangeB;
	if (loadAddress >= 0x23fe800) goto rangeB;
	{
		unsigned int segmentEnd = loadAddress + size;
		if (loadAddress >= 0x2300000) goto rangeC;
		if (segmentEnd > 0x2300000) return 0;
	rangeC:
		if (segmentEnd <= 0x2300000) return 1;
		if (segmentEnd >= 0x23fe800) goto rangeCFail;
		if (size <= 0x40000) return 1;
	rangeCFail:
		return 0;
	}
rangeB:
	{
		unsigned int workRAMStart = 0x37f8000;
		if (loadAddress < workRAMStart) goto rangeBFail;
		unsigned int workRAMEnd = workRAMStart + 0x17000;
		if (loadAddress >= workRAMEnd) goto rangeBFail;
		unsigned int segmentEnd = loadAddress + size;
		return (segmentEnd <= workRAMEnd) ? 1 : 0;
	}
defaultCase:
	return 0;
rangeBFail:
	return 0;
}
