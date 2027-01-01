#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"


// USA: DrawEquipMenuEquippedItemArrowMetatiles_ov023_021e3258
extern "C" ARM void DrawEquipMenuEquippedItemArrowMetatiles_ov023_021e3258(void* equipMenu, int topArrowX, int topArrowY, int bottomArrowX, short bottomArrowY) {
    char* metatiles = *(char**)((char*)equipMenu + 0xcc);
    *(int*)(metatiles + 0x104) = topArrowX << 12;
    *(int*)(metatiles + 0x108) = topArrowY << 12;
    *(unsigned char*)(metatiles + 0x112) = 0x76;
    *(unsigned char*)(metatiles + 0x116) = 2;
    ((OBJSpriteSet*)(*(void**)((char*)equipMenu + 0xc8)))->DrawMetatile((OBJSpriteSet::Metatile*)(metatiles + 0xf0));
    metatiles = *(char**)((char*)equipMenu + 0xcc);
    *(int*)(metatiles + 0x12c) = bottomArrowX << 12;
    *(int*)(metatiles + 0x130) = bottomArrowY << 12;
    *(unsigned char*)(metatiles + 0x13a) = 0x75;
    *(unsigned char*)(metatiles + 0x13e) = 2;
    ((OBJSpriteSet*)(*(void**)((char*)equipMenu + 0xc8)))->DrawMetatile((OBJSpriteSet::Metatile*)(metatiles + 0x118));
}
