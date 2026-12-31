#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

struct SpriteList_0205a254;
struct SpriteAnimation_0205a254_2;

// USA: SetSpriteDrawPosition_020e27ec
extern "C" ARM void SetSpriteDrawPosition_020e27ec(struct SpriteList_0205a254* spriteList, int spriteId, short x, short y) {
    struct SpriteAnimation_0205a254_2* sprite = ((SpriteAnimation_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(spriteId));
    if (sprite != NULL) {
        *(short*)((char*)sprite + 0x4) = x;
        *(short*)((char*)sprite + 0x6) = y;
    }
}
