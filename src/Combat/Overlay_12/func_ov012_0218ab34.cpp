#include <globaldefs.h>
#include <std_library_functions.h>

struct Struct_ov003_0215f4e4_2 {
    short x_0_;
    short y_2_;
    const char* pLabel_4_;
    const char* pShiftedLabel_8_;
    unsigned char layoutMask_c_;
    unsigned char keyAction_d_;
    unsigned char sizeType_e_;
    unsigned char unknown_f_;
    char unknown_10_[4];
};

struct Struct_ov012_0218ab34 {
    Struct_ov003_0215f4e4_2* pKeys_0_;
    short unknown_4_;
    short keyCount_6_;
};

struct Struct_ov003_0215f4e4 {
    Struct_ov003_0215f4e4_2* pSelectedKey_0_;
    Struct_ov012_0218ab34* unknown_4_;
    char* pText_8_;
    int textWidthLimit_c_;
    int unknown_10_;
    int textLengthLimit_14_;
    int repeatTimer_18_;
    short repeatedKey_1c_;
    unsigned char activeLayout_1e_;
    unsigned char font_1f_;
    unsigned char isShiftOn_20_;
};

struct Struct_ov012_0218ab34_2 {
    char unknown_0_[8];
    void* pCharacterData_8_;
    char unknown_c_[0xa0 - 0xc];
    int characterDataOffset_a0_;
    char unknown_a4_[0xac - 0xa4];
    short tileX_ac_;
    short tileY_ae_;
};

struct TextWindowManager_0205d81c;
struct StringList_02072a68_2;

struct Struct_ov012_0218ab34_3 {
    Struct_ov003_0215f4e4* pKeyboard_0_;
    Struct_ov012_0218ab34* pKeyList_4_;
    char unknown_8_[0xac - 0x8];
    char windowManager_ac_[0x133c - 0xac];
    char stringList_133c_[4];
};

extern "C" Struct_ov012_0218ab34_2* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" const char* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, int stringId);
extern "C" int GetTextWidth_020420e8(const char* text, int font);
extern "C" void SetTextWindowCharacterDataOffsetAndId_0204f160(unsigned char* textWindow, int characterDataOffset, int windowId);
extern "C" void DrawTextWindowFrame_0204ecb4(Struct_ov012_0218ab34_2* textWindow, int tileX, int tileY, int width, int height, signed char* margins);
extern "C" void DrawTextWindowTextAt_0204f41c(Struct_ov012_0218ab34_2* textWindow, short x, short y, const char* text, int fontSize,
                              unsigned char initialColor, short* textWidth, short* textHeight, int font);
extern "C" void DrawTextWindowHorizontalLine_0204f3bc(Struct_ov012_0218ab34_2* textWindow, int y);
extern "C" void GetButtonSize_ov003_0215ec68(int sizeType, short* width, short* height);
extern "C" void FillTextWindowRect_0204f914(Struct_ov012_0218ab34_2* textWindow, int colorIndex, short left, short top, short right, short bottom);
struct TextWindow_0204fbf8_2;
extern "C" void LoadTextWindowCharacterData_0204fbf8(struct TextWindow_0204fbf8_2* textWindow);

// USA: DrawGreetingKeyboard_ov012_0218ab34
extern "C" ARM void DrawGreetingKeyboard_ov012_0218ab34(Struct_ov012_0218ab34_3* profileMenu, int textBuffer)
{
    if (textBuffer != 0)
        return;

    Struct_ov012_0218ab34_2* textWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)profileMenu->windowManager_ac_, 0xe);
    if (textWindow == NULL)
        return;

    short windowX = textWindow->tileX_ac_ * 8;
    short windowY = textWindow->tileY_ae_ * 8;
    const char* title = FindStringInList_02072a68((struct StringList_02072a68_2*)profileMenu->stringList_133c_, 0xe);
    int titleX = (0xf0 - GetTextWidth_020420e8(title, 1)) >> 1;

    Struct_ov003_0215f4e4* keyboard = profileMenu->pKeyboard_0_;
    Struct_ov012_0218ab34* keyList = profileMenu->pKeyList_4_;
    unsigned char activeLayout;
    unsigned char isShiftOn;
    int keyCount;
    Struct_ov003_0215f4e4_2* key;
    int i;
    int font;
    font = keyboard->font_1f_;
    activeLayout = keyboard->activeLayout_1e_;
    isShiftOn = keyboard->isShiftOn_20_;
    keyCount = keyList->keyCount_6_;
    key = keyList->pKeys_0_;

    short textWidth;
    short textHeight;
    short var15;
    short buttonHeight;

    if (textWindow->pCharacterData_8_ != NULL)
        memset(textWindow->pCharacterData_8_, 0, 0x7800);
    SetTextWindowCharacterDataOffsetAndId_0204f160((unsigned char*)textWindow, textWindow->characterDataOffset_a0_, 0xe);
    DrawTextWindowFrame_0204ecb4(textWindow, 0, 0, 0x1e, 0x12, 0);
    DrawTextWindowTextAt_0204f41c(textWindow, titleX, 6, title, 0xc, 0xf, &textWidth, &textHeight, font);
    DrawTextWindowHorizontalLine_0204f3bc(textWindow, 0x18);

    for (i = 0; i < keyCount; i++, key++) {
        if ((key->layoutMask_c_ & activeLayout) == 0)
            continue;

        const char* label = key->pLabel_4_;
        const char* shownLabel = label;
        if (isShiftOn != 0 || (activeLayout & 2) != 0)
            shownLabel = key->pShiftedLabel_8_;
        if (key->keyAction_d_ != 0)
            shownLabel = label;

        int labelWidth = GetTextWidth_020420e8(shownLabel, 1);
        GetButtonSize_ov003_0215ec68(key->sizeType_e_, &var15, &buttonHeight);
        short buttonX = key->x_0_ - windowX;
        short buttonY = key->y_2_ - windowY;
        FillTextWindowRect_0204f914(textWindow, 4, buttonX + 1, buttonY + 1, var15 + buttonX - 1, buttonHeight + buttonY - 1);
        var15 = (var15 - labelWidth) >> 1;
        DrawTextWindowTextAt_0204f41c(textWindow, var15 + buttonX, buttonY + 2, shownLabel, 0xc, 0xf, &textWidth, &textHeight, font);
    }

    LoadTextWindowCharacterData_0204fbf8((struct TextWindow_0204fbf8_2*)textWindow);
}
