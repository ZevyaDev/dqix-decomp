#include <globaldefs.h>

struct OAMAllocation_ov031_02222ce4;
extern OAMAllocation_ov031_02222ce4** gCursorSprites_ov031_02250bf0;
extern "C" void FreeCursorSprites_ov031_022238cc(void);
extern "C" void* CreateSprite_ov031_0223be70(int, int, int);
extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4*, int, int);

// USA: ShowCornerCursor_ov031_022237dc
extern "C" ARM void ShowCornerCursor_ov031_022237dc(int left, int right, int top, int bottom) {
    int spriteId = 6;
    FreeCursorSprites_ov031_022238cc();
    int i = 0;
    do {
        gCursorSprites_ov031_02250bf0[i] = (OAMAllocation_ov031_02222ce4*)CreateSprite_ov031_0223be70(0, spriteId, 1);
        SetSpritePriority_ov031_0223bcc8(gCursorSprites_ov031_02250bf0[i], -1, 1);
        i++;
        spriteId++;
    } while (i < 4);
    SetSpritePosition_ov031_0223bbd8(gCursorSprites_ov031_02250bf0[0], -1, left, top);
    SetSpritePosition_ov031_0223bbd8(gCursorSprites_ov031_02250bf0[1], -1, right, top);
    SetSpritePosition_ov031_0223bbd8(gCursorSprites_ov031_02250bf0[2], -1, left, bottom);
    SetSpritePosition_ov031_0223bbd8(gCursorSprites_ov031_02250bf0[3], -1, right, bottom);
}
