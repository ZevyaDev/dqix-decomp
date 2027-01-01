#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct YesNoWindow_020e28dc;
extern "C" int IsYesNoWindowOpen_020e28dc(struct YesNoWindow_020e28dc* yesNoWindow);

struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0 {
    unsigned char unknown_0_[0xac];
    short tileX_ac_;
    short tileY_ae_;
    unsigned char unknown_b0_[0xc];
    short unknown_bc_;
    short unknown_be_;
    unsigned char unknown_c0_[0x5];
    unsigned char unknown_c5_;
};
extern "C" struct TextWindow_0205d0e0* GetCursorTextWindow_0205d8c4(struct TextWindowManager_0205d81c* windowManager);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char* textWindow);

struct SpriteList_0205a254;
struct Sprite_0205a254_2 {
    unsigned char unknown_0_[0x15];
    unsigned char flags_15_;
};
extern "C" void SetSpriteDrawPosition_020e27ec(struct SpriteList_0205a254* spriteList, int spriteId, short x, short y);

struct SpriteList_0205a330;


// USA: DrawChurchMenuCursorSprite_ov003_0215c32c
extern "C" ARM void DrawChurchMenuCursorSprite_ov003_0215c32c(char* church) {
	struct Sprite_0205a254_2* sprite;

	if (*(unsigned char*)(church + 0x59f) & 1) {
		struct YesNoWindow_020e28dc* yesNoWindow = *(struct YesNoWindow_020e28dc**)(church + 0x570);
		if (yesNoWindow != NULL && IsYesNoWindowOpen_020e28dc(yesNoWindow)) {
			((OBJSpriteSet*)(church + 0x98))->DrawAll();
			return;
		}

		struct TextWindow_0205d0e0* cursorWindow = GetCursorTextWindow_0205d8c4((struct TextWindowManager_0205d81c*)(church + 0xf4));
		if (cursorWindow == NULL) return;
		if (!IsTextWindowOpen_0204c7e0((unsigned char*)cursorWindow)) return;
		if (cursorWindow->unknown_c5_ & 0x20) return;

		short x = (short)(cursorWindow->tileX_ac_ * 8);
		short y = (short)(cursorWindow->tileY_ae_ * 8);
		x += cursorWindow->unknown_bc_;
		y += cursorWindow->unknown_be_;
		struct SpriteList_0205a254* spriteList = *(struct SpriteList_0205a254**)(church + 0xd4);
		if (spriteList != NULL) {
			((OBJSpriteSet::List*)(spriteList))->PlaySpriteAnimation(0);
			sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
			if (sprite != NULL) {
				sprite->flags_15_ |= 8;
			}
			((OBJSpriteSet::List*)((struct SpriteList_0205a330*)spriteList))->UpdateAll(*(int*)(church + 0x574));
			SetSpriteDrawPosition_020e27ec(spriteList, 0, x - 8, y - 2);
			((OBJSpriteSet::List*)(spriteList))->SetSpriteOBJIndex(0, 0);
		}
		((OBJSpriteSet*)(church + 0x98))->DrawAll();
		return;
	}

	{
		struct SpriteList_0205a254* hiddenCursorSpriteList = *(struct SpriteList_0205a254**)(church + 0xd4);
		if (hiddenCursorSpriteList == NULL) return;
		sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(hiddenCursorSpriteList))->GetSprite(0));
		if (sprite != NULL) {
			sprite->flags_15_ &= ~8;
		}
	}
}
