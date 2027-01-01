#include <globaldefs.h>

struct MenuCursor_0205bcdc;
struct MenuCursor_0205c4a8;
struct MenuCursor_0205bb84;

struct Struct_ov000_0217c158 {
    char unknown_0_[4];
    char touchCursor_4_[0x50];
    int keyCursor_54_;
    char unknown_58_[0x68 - 0x58];
    int page_68_;
};

struct Struct_ov000_0217c158_2 {
    char unknown_0_[0x18];
    short itemId_18_;
};

struct Struct_ov000_0217c158_3 {
    char unknown_0_[0x10];
    signed char windowStack_10_[8];
    signed char windowStackTop_18_;
    char unknown_19_[0x1e - 0x19];
    short abilityIndex_1e_;
    unsigned char spellIndex_20_;
    char unknown_21_;
    signed char itemIndex_22_;
    char unknown_23_[0x2c - 0x23];
    short itemId_2c_;
    char unknown_2e_[0x38 - 0x2e];
    Struct_ov000_0217c158* pWindowManager_38_;
#if defined(jpn)
    char unknown_3c_[0x430 - 0x3c];
#else
    char unknown1_3c_[0x3f0 - 0x3c];
#endif
    Struct_ov000_0217c158_2* items_3f0_[0x10];
};

extern "C" int GetTouchedTextWindowPageStep_0205dd08(Struct_ov000_0217c158* windowManager);
extern "C" void ChangeMenuCursorPage_0205c4a8(struct MenuCursor_0205c4a8* cursor, int pageStep);
extern "C" int GetMenuCursorIndex_0205bb84(struct MenuCursor_0205bb84* cursor);
extern "C" void SetTouchMenuCursorIndex_0205bcdc(struct MenuCursor_0205bcdc* cursor, int index);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);
extern "C" int abs(int);

// USA: ChangePanelMenuPageByTouch_ov000_0217c158
extern "C" ARM int ChangePanelMenuPageByTouch_ov000_0217c158(Struct_ov000_0217c158_3* panel) {
    int pageStep;
    int cursorIndex;
    signed char page;
    short uncorrectedIndex;
    int previousPageRow;
    Struct_ov000_0217c158* windowManager;

    pageStep = GetTouchedTextWindowPageStep_0205dd08(panel->pWindowManager_38_);
    if (pageStep == 0) {
        return 0;
    }
    windowManager = panel->pWindowManager_38_;
    ChangeMenuCursorPage_0205c4a8((struct MenuCursor_0205c4a8*)&windowManager->keyCursor_54_, pageStep);
    cursorIndex = GetMenuCursorIndex_0205bb84((struct MenuCursor_0205bb84*)&windowManager->keyCursor_54_);
    SetTouchMenuCursorIndex_0205bcdc((struct MenuCursor_0205bcdc*)windowManager->touchCursor_4_, cursorIndex);
    switch (panel->windowStack_10_[panel->windowStackTop_18_]) {
    case 0xf:
        panel->spellIndex_20_ = cursorIndex;
        break;
    case 0x10:
        panel->abilityIndex_1e_ = cursorIndex;
        break;
    case 0x11: {
        previousPageRow = panel->itemIndex_22_ & 3;
        uncorrectedIndex = cursorIndex;
        page = windowManager->page_68_;
        short pageRow = cursorIndex & 3;
        if ((short)abs(pageRow - previousPageRow) == 1 && previousPageRow < pageRow) {
            if (panel->items_3f0_[cursorIndex] == 0) {
                cursorIndex = page * 4;
            }
        }
        while (panel->items_3f0_[cursorIndex] == 0) {
            cursorIndex--;
        }
        while (panel->items_3f0_[cursorIndex] != 0) {
            if (panel->items_3f0_[cursorIndex]->itemId_18_ > 0) {
                break;
            }
            cursorIndex--;
        }
        if (uncorrectedIndex != cursorIndex) {
            SetTouchMenuCursorIndex_0205bcdc((struct MenuCursor_0205bcdc*)windowManager->touchCursor_4_, cursorIndex);
            SetMenuCursorIndex_0205bb04(&windowManager->keyCursor_54_, cursorIndex);
        }
        panel->itemIndex_22_ = cursorIndex;
        panel->itemId_2c_ = -1;
        panel->itemIndex_22_ = cursorIndex;
        break;
    }
    }
    return 1;
}
