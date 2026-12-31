#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

extern signed char gMinimapOpaqueMetatileIndices_020e7039;


// USA: ResetMinimapOpaqueMetatileOBJModes_02026ebc
extern "C" ARM void ResetMinimapOpaqueMetatileOBJModes_02026ebc(void* subScreenDisplay) {
    unsigned char i = 0;
    signed char metatileIndex;
    while ((metatileIndex = (&gMinimapOpaqueMetatileIndices_020e7039)[i]) >= 0) {
        ((OBJSpriteSet*)((int)((char*)subScreenDisplay + 0x94)))->SetMetatileOBJMode((OBJSpriteSet::Metatile*)((char*)subScreenDisplay + 0xe8 + metatileIndex * 40), 0);
        i = (unsigned char)(i + 1);
    }
}
