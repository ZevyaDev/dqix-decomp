#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct SpriteList_0205a254;
struct SpriteList_0205a330;
struct YesNoWindow_020e2604;

extern "C" void UpdateYesNoWindowSelection_020e269c(void* yesNoWindow);
extern "C" void UpdateYesNoWindowCursorPosition_020e2604(struct YesNoWindow_020e2604* yesNoWindow);

struct Sprite_020e263c {
    char unknown_0_[0x15];
    unsigned char flags_15_;
};

struct YesNoWindow_020e263c_2 {
    char unknown_0_[0x1c];
    unsigned short cursorSpriteId_1c_;
    unsigned char cursorSpriteFlags_1e_;
    char unknown_1f_;
    struct SpriteList_0205a254* pSpriteList_20_;
};

// USA: UpdateYesNoWindow_020e263c
extern "C" ARM void UpdateYesNoWindow_020e263c(struct YesNoWindow_020e263c_2* yesNoWindow, int ticks) {
    if (yesNoWindow->pSpriteList_20_ == NULL) {
        return;
    }
    UpdateYesNoWindowSelection_020e269c(yesNoWindow);
    ((OBJSpriteSet::List*)(yesNoWindow->pSpriteList_20_))->PlaySpriteAnimation(yesNoWindow->cursorSpriteId_1c_);
    unsigned char spriteFlags = yesNoWindow->cursorSpriteFlags_1e_;
    struct Sprite_020e263c* sprite = ((Sprite_020e263c*)((OBJSpriteSet::List*)(yesNoWindow->pSpriteList_20_))->GetSprite(yesNoWindow->cursorSpriteId_1c_));
    if (sprite != NULL) {
        sprite->flags_15_ |= spriteFlags;
    }
    ((OBJSpriteSet::List*)((struct SpriteList_0205a330*)yesNoWindow->pSpriteList_20_))->UpdateAll(ticks);
    UpdateYesNoWindowCursorPosition_020e2604((struct YesNoWindow_020e2604*)yesNoWindow);
}
