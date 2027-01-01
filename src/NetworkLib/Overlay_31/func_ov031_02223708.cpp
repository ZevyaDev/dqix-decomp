#include <globaldefs.h>

extern "C" void FreeCursorSprites_ov031_022238cc(void);
extern "C" int FreeAndClearPointer_ov031_0223cf70(void*);
extern int gCursorSprites_ov031_02250bf0;

// USA: FreeCursorSpritesAndList_ov031_02223708
extern "C" ARM int FreeCursorSpritesAndList_ov031_02223708(void) {
    FreeCursorSprites_ov031_022238cc();
    return FreeAndClearPointer_ov031_0223cf70(&gCursorSprites_ov031_02250bf0);
}
