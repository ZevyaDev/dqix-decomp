#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void FillMultibootSegment_ov027_021da690(void* romHeader, int* romAreaType, void* segment, unsigned int* nextFreeAddress);
extern int gMultibootRomAreaTypes_ov027_021dd8b8[3];

// USA: FillMultibootROMInfo_ov027_021da61c
extern "C" ARM void FillMultibootROMInfo_ov027_021da61c(void* romInfo, void* segmentBuffer) {
	unsigned int nextFreeAddress = 0x22c0000;
	*(int*)romInfo = *(int*)((char*)segmentBuffer + 0x24);
	*(int*)((char*)romInfo + 4) = *(int*)((char*)segmentBuffer + 0x34);
	int* romAreaType = gMultibootRomAreaTypes_ov027_021dd8b8;
	char* segment = (char*)romInfo + 0xc;
	int i = 0;
	do {
		FillMultibootSegment_ov027_021da690(segmentBuffer, romAreaType, segment, &nextFreeAddress);
		i++;
		segment += 0x10;
		romAreaType++;
	} while (i < 3);
	VectorizedInvertedMemcpy((char*)segmentBuffer + 0x160, (char*)romInfo + 0x3c, 0x88);
}
