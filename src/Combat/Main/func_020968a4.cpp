#include <globaldefs.h>

// USA: GetArrowSpritesDirection_020968a4
extern "C" ARM void GetArrowSpritesDirection_020968a4(unsigned char* arrowSprites, int* outDirection) {
    outDirection[0] = *(short*)(arrowSprites + 0x228);
    outDirection[1] = *(short*)(arrowSprites + 0x22a);
    outDirection[2] = *(short*)(arrowSprites + 0x22c);
}
