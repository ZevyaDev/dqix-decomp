#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

extern int gSpriteSetMenuObjectVtable_ov023_021feb40;

// USA: ConstructSpriteSetMenuObject_ov011_02185ce0
extern "C" ARM void* ConstructSpriteSetMenuObject_ov011_02185ce0(void* object) {
    *(void**)object = &gSpriteSetMenuObjectVtable_ov023_021feb40;
    ((OBJSpriteSet*)((char*)object + 0x24))->Reset();
    return object;
}
