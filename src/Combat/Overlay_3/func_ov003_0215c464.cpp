#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct SpriteList_0205a254;
struct Sprite_0205a254_2;
extern "C" void SetSpriteDrawPosition_020e27ec(struct SpriteList_0205a254* spriteList, int spriteId, short x, short y);

struct SpriteList_0205a330;


// USA: DrawChurchSaveIcon_ov003_0215c464
extern "C" ARM void DrawChurchSaveIcon_ov003_0215c464(char* church) {
	struct Sprite_0205a254_2* sprite;

	if (*(unsigned char*)(church + 0x59f) & 2) {
		struct SpriteList_0205a254* spriteList = *(struct SpriteList_0205a254**)(church + 0xd4);
		if (spriteList != NULL) {
			((OBJSpriteSet::List*)(spriteList))->PlaySpriteAnimation(1);
			sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(1));
			if (sprite != NULL) {
				*(unsigned char*)((char*)sprite + 0x15) |= 8;
			}
			((OBJSpriteSet::List*)((struct SpriteList_0205a330*)spriteList))->UpdateAll(*(int*)(church + 0x574));
			SetSpriteDrawPosition_020e27ec(spriteList, 1, 0xd7, 0x96);
			((OBJSpriteSet::List*)(spriteList))->SetSpriteOBJIndex(1, 6);
		}
		((OBJSpriteSet*)(church + 0x98))->DrawAll();
		return;
	}

	{
		struct SpriteList_0205a254* hiddenIconSpriteList = *(struct SpriteList_0205a254**)(church + 0xd4);
		if (hiddenIconSpriteList == NULL) return;
		sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(hiddenIconSpriteList))->GetSprite(1));
		if (sprite != NULL) {
			*(unsigned char*)((char*)sprite + 0x15) &= ~8;
		}
	}
}
