#include <globaldefs.h>

#if defined(jpn)

#include <std_library_functions.h>

struct StringList_02072a68_2;

struct Struct_ov012_0218b634 {
    unsigned char unknown_0_[0x1314];
    char unknown_1314_[0x60];
    unsigned char unknown_1374_;
};

extern "C" int AppendFontSizeTag_02041d9c(char* buffer, int fontSize);
extern "C" int AppendXPositionTag_02041a28(char* buffer, int x);
extern "C" int AppendTitleTag_02041fac(char* buffer, const char* title, int lineY);
extern "C" int AppendYPositionTag_02041a5c(char* buffer, int y);
extern "C" int AppendPositionTag_02041a90(char* buffer, int x, int y);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" const char* FindStringInList_02072a68(StringList_02072a68_2* stringList, short stringId);

// JPN: DrawGreetingKeyboard_ov012_0218ab34
extern "C" ARM void DrawGreetingKeyboard_ov012_0218ab34(Struct_ov012_0218b634* profileMenu, char* textBuffer) {
    char rowCharacter[3];
    char labelCharacter[3];
    const char* rowText;
    int i;
    if (textBuffer == NULL) {
        return;
    }
    rowCharacter[2] = 0;
    AppendFontSizeTag_02041d9c(textBuffer, 12);
    AppendXPositionTag_02041a28(textBuffer, 0x32);
    AppendTitleTag_02041fac(textBuffer, FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, 0xe), 0x18);
    if (profileMenu->unknown_1374_ == 0) {
        for (i = 0; i < 6; i++) {
            rowText = FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, i + 0xc8);
            AppendYPositionTag_02041a5c(textBuffer, i * 16 + 0x1d);
            for (int j = 0; j < 5; j++) {
                memcpy(rowCharacter, rowText + j * 2, 2);
                AppendXPositionTag_02041a28(textBuffer, j * 16 + 0x10);
                AppendText_02042058(textBuffer, rowCharacter);
            }
        }
        const char* lastRowText = FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, 0xce);
        AppendYPositionTag_02041a5c(textBuffer, 0x7d);
        for (int i = 0; i < 4; i++) {
            memcpy(rowCharacter, lastRowText + i * 2, 2);
            AppendXPositionTag_02041a28(textBuffer, i * 16 + 0x10);
            AppendText_02042058(textBuffer, rowCharacter);
        }
        for (i = 0; i < 6; i++) {
            rowText = FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, i + 0xcf);
            AppendYPositionTag_02041a5c(textBuffer, i * 16 + 0x1d);
            for (int j = 0; j < 5; j++) {
                memcpy(rowCharacter, rowText + j * 2, 2);
                AppendXPositionTag_02041a28(textBuffer, j * 16 + 0x68);
                AppendText_02042058(textBuffer, rowCharacter);
            }
        }
    } else {
        for (i = 0; i < 6; i++) {
            rowText = FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, i + 0x12c);
            AppendYPositionTag_02041a5c(textBuffer, i * 16 + 0x1d);
            for (int j = 0; j < 5; j++) {
                memcpy(rowCharacter, rowText + j * 2, 2);
                AppendXPositionTag_02041a28(textBuffer, j * 16 + 0x10);
                AppendText_02042058(textBuffer, rowCharacter);
            }
        }
        const char* lastRowText = FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, 0x132);
        AppendYPositionTag_02041a5c(textBuffer, 0x7d);
        for (int i = 0; i < 4; i++) {
            memcpy(rowCharacter, lastRowText + i * 2, 2);
            AppendXPositionTag_02041a28(textBuffer, i * 16 + 0x10);
            AppendText_02042058(textBuffer, rowCharacter);
        }
        for (i = 0; i < 6; i++) {
            rowText = FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, i + 0x133);
            AppendYPositionTag_02041a5c(textBuffer, i * 16 + 0x1d);
            for (int j = 0; j < 5; j++) {
                memcpy(rowCharacter, rowText + j * 2, 2);
                AppendXPositionTag_02041a28(textBuffer, j * 16 + 0x68);
                AppendText_02042058(textBuffer, rowCharacter);
            }
        }
    }
    labelCharacter[2] = 0;
    int labelX = 0xcb;
    const char* labelText;
    int characterIndex;
    if (profileMenu->unknown_1374_ == 0) {
        labelText = FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, 0xd5);
    } else {
        labelText = FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, labelX + 0x6e);
    }
    AppendFontSizeTag_02041d9c(textBuffer, 10);
    for (characterIndex = 0; characterIndex < 2; characterIndex++, labelX += 10) {
        AppendPositionTag_02041a90(textBuffer, labelX, 0x1e);
        memcpy(labelCharacter, labelText + characterIndex * 2, 2);
        AppendText_02042058(textBuffer, labelCharacter);
    }
    AppendPositionTag_02041a90(textBuffer, 0xd3, 0x2d);
    AppendText_02042058(textBuffer, FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, 0x191));
    AppendPositionTag_02041a90(textBuffer, 0xd3, 0x3d);
    AppendText_02042058(textBuffer, FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, 0x192));
    AppendPositionTag_02041a90(textBuffer, 0xc7, 0x4f);
    AppendText_02042058(textBuffer, FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, 0x193));
    labelText = FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, 0x194);
    labelX = 0xc6;
    AppendFontSizeTag_02041d9c(textBuffer, 10);
    for (characterIndex = 0; characterIndex < 3; characterIndex++, labelX += 10) {
        AppendPositionTag_02041a90(textBuffer, labelX, 0x5f);
        memcpy(labelCharacter, labelText + characterIndex * 2, 2);
        AppendText_02042058(textBuffer, labelCharacter);
    }
    labelText = FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->unknown_1314_, 0x190);
    labelX = 0xc5;
    AppendFontSizeTag_02041d9c(textBuffer, 10);
    for (int i = 0; i < 3; i++, labelX += 10) {
        AppendPositionTag_02041a90(textBuffer, labelX, 0x6e);
        memcpy(labelCharacter, labelText + i * 2, 2);
        AppendText_02042058(textBuffer, labelCharacter);
    }
}

#endif
