#include <globaldefs.h>

// USA: WriteSubnetMaskFromBitCount_ov031_0221b19c
extern "C" ARM void WriteSubnetMaskFromBitCount_ov031_0221b19c(int subnetMaskBitCount, unsigned char *subnetMask) {
	unsigned int allOnes = ~0u;
	unsigned int maskBits = allOnes ^ (allOnes >> subnetMaskBitCount);
	int byteIndex = 0;
	int bitOffset = 0;
	do {
		subnetMask[byteIndex] = maskBits >> (0x18 - bitOffset);
		byteIndex++;
		bitOffset += 8;
	} while (byteIndex < 4);
}
