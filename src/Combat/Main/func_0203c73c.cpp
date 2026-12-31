#include <globaldefs.h>
extern "C" void ConstructSpriteTextManager_0203c2c0(char*);

extern "C" void ResetOAMManager_0203bd24(char*);

// USA: ConstructOAMManager_0203c73c
extern "C" ARM char* ConstructOAMManager_0203c73c(char* oamManager) {
    ConstructSpriteTextManager_0203c2c0((char*)(oamManager + 0x10));
    ResetOAMManager_0203bd24((char*)oamManager);
    return oamManager;
}
