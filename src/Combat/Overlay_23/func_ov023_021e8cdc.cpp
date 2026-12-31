#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern int gEmptyCharacterText_ov023_021fdd6c;
extern "C" void* __clear(void* arg0, int arg1);
extern "C" int func_020426bc(void* text, void* outGlyphIndices, int font);
extern "C" int func_020d2ff0(const char* string);
extern "C" int FindFontGlyphIndex_020424e4(int text, int font);
extern "C" void func_02042764(void* arg0, void* arg1, int arg2);

struct FontGlyph_0204254c {
    int unknown_0_;
    char width_4_;
    signed char codeLength_5_0_ : 6;
    signed char unknown_5_6_ : 2;
    char unknown_6_[2];
};
extern "C" struct FontGlyph_0204254c* FindFontGlyph_0204254c(int text, int font);
extern "C" int AppendXPositionTag_02041a28(char* buffer, int x);
extern "C" void AppendText_02042058(char* buffer, const char* text);
extern "C" int func_02041a5c(char* arg0, int arg1);

#if defined(jpn)
extern "C" void func_020420e8(char*, int);
extern "C" void AppendFontSizeTag_02041d9c(char*, int);
struct StringList_02072a68_2;
extern "C" char* FindStringInList_02072a68(StringList_02072a68_2*, int);
extern "C" int AppendPositionTag_02041a90(char*, int, int);
#endif

// USA: BuildPlayerInfoPanelGreetingText_ov023_021e8cdc
extern "C" ARM void BuildPlayerInfoPanelGreetingText_ov023_021e8cdc(char* panel) {
    int glyphCount;
    if (*(int*)(panel + 0x5f4) == 0) return;
    char* text = *(char**)(panel + 0x5d8);

#if defined(jpn)
    char* profile = (char*)GameState::GetInstance() + 0x3c + 0x5400;
    func_020420e8(text, 8);
    AppendFontSizeTag_02041d9c(text, 12);
    AppendText_02042058(text, FindStringInList_02072a68(*(StringList_02072a68_2**)(panel + 0x5f4), 0x73));
    text += strlen(text);
    char* greeting = profile + 8;
    if (*(char**)(panel + 0x600)) greeting = *(char**)(panel + 0x600);
    for (int i = 0; i < 3; ++i) {
        memcpy(text, greeting, 0x26);
        greeting += 0x26;
        text += 0x26;
        if (i != 2) {
            AppendPositionTag_02041a90(text, 1, i * 0x13 + 0x1b);
            text += strlen(text);
            memcpy(text, FindStringInList_02072a68(*(StringList_02072a68_2**)(panel + 0x5f4), 0x7b), 2);
            text += 2;
        }
    }
#else
    char* profile = (char*)GameState::GetInstance() + 0x29c + 0x5400;

    char greetingBuffer[0x43a];
    __clear(greetingBuffer, 0x3a);
    __clear(greetingBuffer + 0x3a, 0x400);

    char* typedGreeting = *(char**)(panel + 0x600);
    if (typedGreeting != 0) {
        glyphCount = func_020426bc(typedGreeting, greetingBuffer, 1);
    } else {
        glyphCount = func_020d2ff0(profile + 8);
        memcpy(greetingBuffer, profile + 8, glyphCount);
    }

    signed char emptyGlyphIndex = (signed char)FindFontGlyphIndex_020424e4((int)&gEmptyCharacterText_ov023_021fdd6c, 1);
    for (; glyphCount < 0x39; glyphCount++) greetingBuffer[glyphCount] = emptyGlyphIndex;

    func_02042764(greetingBuffer, greetingBuffer + 0x3a, 1);

    char* remainingText = greetingBuffer + 0x3a;
    int x = 0xf;
    int leftX = x;
    int lineY = 8;
    int column = 0;
    for (;;) {
        if (*remainingText == 0) return;
        int codeLength = 1;
        struct FontGlyph_0204254c* glyph = FindFontGlyph_0204254c((int)remainingText, codeLength);
        if (glyph != 0) {
            AppendXPositionTag_02041a28(text, x);
            AppendText_02042058(text, (const char*)glyph->unknown_0_);
            codeLength = glyph->codeLength_5_0_;
        }
        column++;
        remainingText += codeLength;
        x += 0xc;
        if (column == 0x13) {
            lineY += 0x13;
            x = leftX;
            column = 0;
            func_02041a5c(text, lineY);
        }
    }
#endif
}
