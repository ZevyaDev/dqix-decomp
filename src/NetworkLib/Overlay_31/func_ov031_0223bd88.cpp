#include <globaldefs.h>

extern "C" void FreeLoadedFile_ov031_0223b710(void*);
extern void* gSpriteDefinitions_ov031_02290d2c[];

// USA: FreeSpriteDefinitions_ov031_0223bd88
extern "C" ARM void FreeSpriteDefinitions_ov031_0223bd88(int isSubScreen) {
	FreeLoadedFile_ov031_0223b710(gSpriteDefinitions_ov031_02290d2c[isSubScreen]);
	gSpriteDefinitions_ov031_02290d2c[isSubScreen] = 0;
}
