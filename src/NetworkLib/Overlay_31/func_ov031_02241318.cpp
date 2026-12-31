#include <globaldefs.h>

extern int gRandomSeed_ov031_0229199c;
extern "C" void GatherRandomSeed_020c9b10(void*);
extern "C" void MixSeedIntoRandomPool_ov031_02209e28(void*, int);

// USA: SeedRandomPool_ov031_02241318
extern "C" ARM void SeedRandomPool_ov031_02241318(void) {
	GatherRandomSeed_020c9b10(&gRandomSeed_ov031_0229199c);
	MixSeedIntoRandomPool_ov031_02209e28(&gRandomSeed_ov031_0229199c, 0x20);
}
