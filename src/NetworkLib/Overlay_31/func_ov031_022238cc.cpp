#include <globaldefs.h>

extern int* gCursorSprites_ov031_02250bf0;

extern "C" void FreeSprite_ov031_0223ba20(int sprite);

// USA: FreeCursorSprites_ov031_022238cc
extern "C" ARM void FreeCursorSprites_ov031_022238cc(void) {
    int i = 0;
    do {
        if (gCursorSprites_ov031_02250bf0[i] != 0) {
            FreeSprite_ov031_0223ba20(gCursorSprites_ov031_02250bf0[i]);
            gCursorSprites_ov031_02250bf0[i] = 0;
        }
        i++;
    } while (i < 4);
}
