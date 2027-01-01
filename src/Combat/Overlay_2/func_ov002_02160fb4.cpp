#include "std_library_functions.h"
#include <globaldefs.h>

extern "C" void GetMenuWindowRect_ov002_02157030(void *menu, int windowId, short *x, short *y, short *width, short *height);
extern "C" void SetNextTextWindow_ov002_0215be00(void *menu, int windowId, int x, int y);
extern "C" void BuildYesNoWindowText_ov002_021610c4(void *menu, void *buffer, int hasFrame);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void *windowManager, void *text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void *windowManager, void *text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0 {
    char unknown_0_[0xa8];
    short width_a8_;
    short unknown_aa_;
    short tileX_ac_;
    short tileY_ae_;
};
extern "C" struct TextWindow_0205d0e0 *FindTextWindow_0205d81c(struct TextWindowManager_0205d81c *windowManager, int windowId);
extern "C" void SetTouchMenuCursorEntryRects_0205d904(unsigned char *windowManager);

struct Struct_ov002_02160fb4 {
#if defined(jpn)
    char unknown_0_[0xa98];
#else
    char unknown1_0_[0xbd0];
#endif
    void *pTextBuffer_bd0_;
};
struct Struct_ov002_02160fb4_2 {
#if defined(jpn)
    char unknown1_0_[0xa80];
#else
    char unknown_0_[0xbb8];
#endif
    int activeWindowId_bb8_;
};

static inline void inline_ov002_02160fb4(struct TextWindow_0205d0e0 *arg0, short arg1, short arg2) {
    arg0->tileX_ac_ = arg1;
    arg0->tileY_ae_ = arg2;
}
static inline void inline_ov002_02160fb4_2(struct TextWindow_0205d0e0 *arg0, short arg1, short arg2) {
    arg0->width_a8_ = arg1;
    arg0->unknown_aa_ = arg2;
}

// USA: OpenMenuYesNoWindow_ov002_02160fb4
#if defined(jpn)
extern "C" ARM void OpenMenuYesNoWindow_ov002_02160fb4(char *menu) {
    short x, y, width, height;
    SetNextTextWindow_ov002_0215be00(menu, ((struct Struct_ov002_02160fb4_2 *) (menu + 0x1000))->activeWindowId_bb8_ & 0xff, 1, 1);

    memset(((struct Struct_ov002_02160fb4 *) (menu + 0x1000))->pTextBuffer_bd0_, 0, 0x800);
    BuildYesNoWindowText_ov002_021610c4(menu, ((struct Struct_ov002_02160fb4 *) (menu + 0x1000))->pTextBuffer_bd0_, 0);

    OpenTextWindow_0205d304(menu + 0xe20, ((struct Struct_ov002_02160fb4 *) (menu + 0x1000))->pTextBuffer_bd0_, 0, 1, 0, 1, 0);

    struct TextWindow_0205d0e0 *textWindow = FindTextWindow_0205d81c(
        (struct TextWindowManager_0205d81c *) (menu + 0xe20), ((struct Struct_ov002_02160fb4_2 *) (menu + 0x1000))->activeWindowId_bb8_ & 0xff);
    if (textWindow == NULL) return;

    GetMenuWindowRect_ov002_02157030(menu, ((struct Struct_ov002_02160fb4_2 *) (menu + 0x1000))->activeWindowId_bb8_ & 0xff, &x, &y, &width, &height);
    x = 0x20 - width;
    y = 0xf - height;
    inline_ov002_02160fb4(textWindow, x, y);
    inline_ov002_02160fb4_2(textWindow, width, height);
    SetTouchMenuCursorEntryRects_0205d904((unsigned char *) (menu + 0xe20));
}
#else
extern "C" ARM void OpenMenuYesNoWindow_ov002_02160fb4(char *menu) {
    short x, y, width, height;
    SetNextTextWindow_ov002_0215be00(menu, ((struct Struct_ov002_02160fb4_2 *) (menu + 0x1000))->activeWindowId_bb8_ & 0xff, 1, 1);

    memset(((struct Struct_ov002_02160fb4 *) (menu + 0x1000))->pTextBuffer_bd0_, 0, 0x960);
    BuildYesNoWindowText_ov002_021610c4(menu, ((struct Struct_ov002_02160fb4 *) (menu + 0x1000))->pTextBuffer_bd0_, 0);

    OpenTextWindow_0205d304(menu + 0xec8, ((struct Struct_ov002_02160fb4 *) (menu + 0x1000))->pTextBuffer_bd0_, 0, 1, 0, 1, 0, 0);

    struct TextWindow_0205d0e0 *textWindow = FindTextWindow_0205d81c(
        (struct TextWindowManager_0205d81c *) (menu + 0xec8), ((struct Struct_ov002_02160fb4_2 *) (menu + 0x1000))->activeWindowId_bb8_ & 0xff);
    if (textWindow == NULL) return;

    GetMenuWindowRect_ov002_02157030(menu, ((struct Struct_ov002_02160fb4_2 *) (menu + 0x1000))->activeWindowId_bb8_ & 0xff, &x, &y, &width, &height);
    x = 0x20 - width;
    y = 0xf - height;
    inline_ov002_02160fb4(textWindow, x, y);
    inline_ov002_02160fb4_2(textWindow, width, height);
    SetTouchMenuCursorEntryRects_0205d904((unsigned char *) (menu + 0xec8));
}
#endif
