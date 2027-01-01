#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"


// USA: DrawEquipMenuSortButtonMetatile_ov023_021e32cc
extern "C" ARM void DrawEquipMenuSortButtonMetatile_ov023_021e32cc(void* equipMenu, int x, int y) {
    char* metatiles = *(char**)((char*)equipMenu + 0xcc);
    *(int*)(metatiles + 0x154) = x << 12;
    *(int*)(metatiles + 0x158) = y << 12;
    *(unsigned char*)(metatiles + 0x162) = 0x72;
    *(unsigned char*)(metatiles + 0x166) = 2;
    ((OBJSpriteSet*)(*(void**)((char*)equipMenu + 0xc8)))->DrawMetatile((OBJSpriteSet::Metatile*)(metatiles + 0x140));
}
