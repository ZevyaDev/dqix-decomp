#include <globaldefs.h>

// USA: DisableNPCSpriteTurnOnMove_0203ceb4
extern "C" ARM void DisableNPCSpriteTurnOnMove_0203ceb4(unsigned char* sprite) {
    *(int*)(sprite + 0x5c) |= 4;
}
