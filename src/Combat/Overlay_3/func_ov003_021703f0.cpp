#include <globaldefs.h>

struct TextWindow_0205d0e0 {
    char unknown_0_[0xac];
    short tileX_ac_;
    short tileY_ae_;
};

struct TextWindowManager_0205d81c;
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char* textWindow);

struct TextWindow_0204c610;
extern "C" void GetTextWindowEntryRect_0204c610(struct TextWindow_0204c610* textWindow, int entryIndex, short* outX, short* outY, short* outWidth, short* outHeight);

struct Struct_ov003_021703f0 {
    char unknown_0_[1];
    signed char state_1_;
    char unknown_2_[4];
    signed char cursorRow_6_;
    char unknown_7_;
    signed char menuCursorIndex_8_;
    char unknown_9_[0x3c - 0x9];
    struct TextWindowManager_0205d81c* pWindowManager_3c_;
    char unknown_40_[4];
    unsigned char* pTextWindows_44_;
};

// USA: GetGuestListCursorPosition_ov003_021703f0
extern "C" ARM void GetGuestListCursorPosition_ov003_021703f0(struct Struct_ov003_021703f0* guestList, short* outX, short* outY) {
    if (guestList->state_1_ == 5) {
        if (guestList->pTextWindows_44_ != 0 && IsTextWindowOpen_0204c7e0(guestList->pTextWindows_44_) != 0) {
#if defined(jpn)
            *outX = 0x2c;
            *outY = guestList->menuCursorIndex_8_ * 17 + 0x3a;
#else
            struct TextWindow_0205d0e0* textWindow = FindTextWindow_0205d81c(guestList->pWindowManager_3c_, 0);
            if (textWindow == 0) return;
            short windowX = textWindow->tileX_ac_ << 3;
            short windowY = textWindow->tileY_ae_ << 3;
            short entryX, entryY, entryWidth, entryHeight;
            GetTextWindowEntryRect_0204c610((struct TextWindow_0204c610*)textWindow, guestList->menuCursorIndex_8_, &entryX, &entryY, &entryWidth, &entryHeight);
            int x = entryX;
            int y = entryY;
            x = (short)(x + windowX);
            y = (short)(y + windowY);
            *outX = x - 0x10;
            *outY = y - 2;
#endif
        } else {
            *outX = 0;
            *outY = 0;
        }
    } else if (guestList->state_1_ == 4 || guestList->state_1_ == 2) {
        *outX = 4;
        *outY = guestList->cursorRow_6_ * 16 + 0x2b;
    } else {
        *outX = 0;
        *outY = 0;
    }
}
