#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02068418 {
    int unknown_0_;
    char unknown_4_;
    signed char codeLength_5_0_ : 6;
    signed char unknown_5_6_ : 2;
    char unknown_6_[2];
};

extern "C" struct Struct_02068418* FindFontGlyph_0204254c(int text, int font);
extern "C" char* func_020424ac(char* arg0);
extern "C" void func_02067f5c(signed char* arg0, int arg1);
extern char gMissingGlyphTag_020f08f4[];

// USA: NormalizeMessageText_02068418
extern "C" ARM void NormalizeMessageText_02068418(void* window, char* text, char* outText, unsigned char font) {
    if (text == 0 || outText == 0) return;
    signed char character;
    for (;;) {
        character = *text;
        if (character == 0) {
            break;
        }
        if (character == 0x5c && text[1] == 0x6e) {
            outText[0] = character;
            outText[1] = text[1];
            text += 2;
            outText += 2;
            continue;
        }
        struct Struct_02068418* glyph = FindFontGlyph_0204254c((int)text, font);
        if (glyph != 0) {
            int codeLength = glyph->codeLength_5_0_;
            memcpy(outText, text, codeLength);
            text += codeLength;
            outText += codeLength;
            continue;
        }
        if (character == 0x3c) {
            char* tagEnd = func_020424ac(text);
            if (tagEnd != 0) {
                int tagEndOffset = tagEnd - text;
                memcpy(outText, text, tagEndOffset + 1);
                func_02067f5c((signed char*)outText, tagEndOffset + 1);
                text += tagEndOffset + 1;
                outText += tagEndOffset + 1;
                continue;
            }
        }
        if (character == 0x20 || character == 0x2f || character == 0xa) {
            *outText++ = *text++;
            continue;
        }
        memcpy(outText, gMissingGlyphTag_020f08f4, 3);
        text++;
        outText += 3;
    }
    *outText = character;
}
