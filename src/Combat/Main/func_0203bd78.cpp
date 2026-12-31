#include <globaldefs.h>

extern "C" void ResetSpriteTextManager_0203c304(char*);

// USA: ResetOAMManagerSpriteText_0203bd78
extern "C" ARM void ResetOAMManagerSpriteText_0203bd78(char* oamManager) {
    ResetSpriteTextManager_0203c304(oamManager + 0x10);
}
