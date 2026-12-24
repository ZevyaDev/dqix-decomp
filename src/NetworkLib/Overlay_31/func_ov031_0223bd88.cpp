#include <globaldefs.h>

extern "C" void FreeLoadedFile_ov031_0223b710(void*);
extern void* gSpriteDefinitions_ov031_02290d2c[];

// USA: func_ov031_0223bd88
extern "C" ARM void func_ov031_0223bd88(int arg0) {
	FreeLoadedFile_ov031_0223b710(gSpriteDefinitions_ov031_02290d2c[arg0]);
	gSpriteDefinitions_ov031_02290d2c[arg0] = 0;
}
