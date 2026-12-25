#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

extern int data_ov023_021feb40;

// USA: ConstructSpriteSetMenuObject_ov011_02185ce0
extern "C" ARM void* ConstructSpriteSetMenuObject_ov011_02185ce0(void* menuObject) {
    *(void**)menuObject = &data_ov023_021feb40;
    ((OBJSpriteSet*)((char*)menuObject + 0x24))->Reset();
    return menuObject;
}
