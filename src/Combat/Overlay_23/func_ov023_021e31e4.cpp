#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"


// USA: DrawEquipMenuPageArrows_ov023_021e31e4
extern "C" ARM void DrawEquipMenuPageArrows_ov023_021e31e4(void* equipMenu, int leftX, int leftY, int rightX, short rightY) {
	char* metatiles = *(char**)((char*)equipMenu + 0xcc);
	*(int*)(metatiles + 0xb4) = leftX << 12;
	*(int*)(metatiles + 0xb8) = leftY << 12;
	*(unsigned char*)(metatiles + 0xc2) = 0x78;
	*(unsigned char*)(metatiles + 0xc6) = 2;
	((OBJSpriteSet*)(*(void**)((char*)equipMenu + 0xc8)))->DrawMetatile((OBJSpriteSet::Metatile*)(metatiles + 0xa0));
	metatiles = *(char**)((char*)equipMenu + 0xcc);
	*(int*)(metatiles + 0xdc) = rightX << 12;
	*(int*)(metatiles + 0xe0) = rightY << 12;
	*(unsigned char*)(metatiles + 0xea) = 0x77;
	*(unsigned char*)(metatiles + 0xee) = 2;
	((OBJSpriteSet*)(*(void**)((char*)equipMenu + 0xc8)))->DrawMetatile((OBJSpriteSet::Metatile*)(metatiles + 0xc8));
}
