#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Input/Input.h"

#if defined(jpn)
#define FIRST_SHIFT 0x118
#define SECOND_SHIFT 0x1d8
#define CURSOR_OFFSET 0x2a
#else
#define FIRST_SHIFT 0
#define SECOND_SHIFT 0
#define CURSOR_OFFSET 0x36
#endif
struct YesNoWindow_020e28dc;

struct Struct_ov003_02160854 {
    char unknown_0_[CURSOR_OFFSET];
    short cursorTextId_36_;
};

struct Struct_ov003_02160854_2 {
    char unknown_0_[0x324 - FIRST_SHIFT];
    Struct_ov003_02160854* pMenuLayout_324_;
    char unknown_328_[0x390 - 0x328];
    YesNoWindow_020e28dc* pYesNoWindow_390_;
    char unknown_394_[0x470 - SECOND_SHIFT - (0x394 - FIRST_SHIFT)];
    short* pCursorTextId_470_;
    short currentTextId_474_;
    char unknown_476_[0x488 - 0x476];
    short activeWindowId_488_;
};

extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" int IsInputCooldownOver_ov017_021a4e70(unsigned char* gameResources);
extern "C" int IsYesNoWindowOpen_020e28dc(YesNoWindow_020e28dc* yesNoWindow);
extern "C" int GetYesNoWindowChoice_020e2918(signed char* yesNoWindow);
extern "C" int HighlightTouchedMenuLayoutText_02080dd4(void* layout, int windowId, int x, int y, unsigned char* isTouchedAgain, unsigned char isRedrawn);

extern "C" {
extern short gPattyListTextIdRanges_ov003_0217f484[];
extern short gLevelLabelTextFirstIds_ov003_0217f426[];
void HighlightMenuLayoutText_02080558(void* menuLayout, int windowId, int textId, int isExclusive, unsigned char isRedrawn);
void OpenMenuLayoutWindow_020813ec(Struct_ov003_02160854* menuLayout, int windowId);
void SetNameTextSizes_ov003_02160794(void* pattyMenu);
}

// USA: IsPattyMenuConfirmPressed_ov003_02160854
extern "C" ARM unsigned char IsPattyMenuConfirmPressed_ov003_02160854(Struct_ov003_02160854_2* pattyMenu) {
    unsigned char isConfirmed = 0;
    unsigned char* gameResources = (unsigned char*)GetResources_0200fb8c((int*)GameState::GetInstance());
    if (g_keyManager.TestKeysPressed(0x401)) {
        if (IsInputCooldownOver_ov017_021a4e70(gameResources)) {
            isConfirmed = 1;
        }
    }

    if (IsYesNoWindowOpen_020e28dc(pattyMenu->pYesNoWindow_390_)) {
        int choice = GetYesNoWindowChoice_020e2918((signed char*)pattyMenu->pYesNoWindow_390_);
        if (choice >= 0) {
            isConfirmed = 1;
            *pattyMenu->pCursorTextId_470_ = choice + 0x2c;
        }
    } else if (g_touchInput.pressed_ && pattyMenu->pCursorTextId_470_ != 0) {
        int touchX;
        int touchY;
        Struct_ov003_02160854* menuLayout = pattyMenu->pMenuLayout_324_;
        g_touchInput.GetTouchPoint(&touchX, &touchY);
        int touchedTextId = HighlightTouchedMenuLayoutText_02080dd4(menuLayout, pattyMenu->activeWindowId_488_, (short)touchX, (short)touchY, &isConfirmed, 0);
        if (touchedTextId < 0)
            return 0;

        int rangeIndex = 0;
#if defined(jpn)
        while (gPattyListTextIdRanges_ov003_0217f484[rangeIndex] >= 0) {
#else
        for (;;) {
#endif
#if defined(jpn)
            short firstTextId = gPattyListTextIdRanges_ov003_0217f484[rangeIndex++];
#else
            short firstTextId = gPattyListTextIdRanges_ov003_0217f484[rangeIndex];
#endif
#if !defined(jpn)
            if (firstTextId < 0)
                break;
#endif
#if !defined(jpn)
            rangeIndex++;
#endif
            if (firstTextId > touchedTextId || touchedTextId > gPattyListTextIdRanges_ov003_0217f484[rangeIndex++])
                continue;
            HighlightMenuLayoutText_02080558(menuLayout, pattyMenu->activeWindowId_488_, (short)(touchedTextId + 4), 0, 0);
            HighlightMenuLayoutText_02080558(menuLayout, pattyMenu->activeWindowId_488_, (short)(touchedTextId + 8), 0, 0);
#if !defined(jpn)
            short firstLevelLabelTextId = gLevelLabelTextFirstIds_ov003_0217f426[(rangeIndex >> 1) - 1];
            if (firstLevelLabelTextId < 0)
                continue;
            HighlightMenuLayoutText_02080558(menuLayout, pattyMenu->activeWindowId_488_, (short)(firstLevelLabelTextId + (touchedTextId - firstTextId)), 0, 0);
#endif
        }

        *pattyMenu->pCursorTextId_470_ = touchedTextId;
        short cursorTextId = *pattyMenu->pCursorTextId_470_;
        if (pattyMenu->currentTextId_474_ != cursorTextId)
            menuLayout->cursorTextId_36_ = cursorTextId;
        OpenMenuLayoutWindow_020813ec(menuLayout, pattyMenu->activeWindowId_488_);
        SetNameTextSizes_ov003_02160794(pattyMenu);
    }
    return isConfirmed;
}
