#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct Struct_0206b974_2
{
    struct Struct_0206b974_3
    {
        const char* pCode_0_;
        int8_t width_4_;
        int8_t codeLength_5_0_ : 6;
        int8_t unknown_5_6_ : 1;
        int8_t unknown_5_7_ : 1;
        char unknown_6_[2];
    };
};

enum Enum_0206b974
{
    Enum_0206b974_65304 = 0xff18,
    Enum_0206b974_65305 = 0xff19,
};

class Struct_0206b974
{
public:
    char unknown_0_[0x70];
    unsigned int textCodeCount_70_;
};

extern "C" int FindFontGlyphIndex_020424e4(int, int);

extern "C" char* func_020424ac(char*);
extern "C" Struct_0206b974_2::Struct_0206b974_3* GetFontGlyph_020425b4(int glyphIndex, int font);
extern "C" int GetFontKerning_020425e4(int previousGlyphIndex, int glyphIndex, int font);
extern "C" int GetFontDefaultWidth_02042648(int font);
extern "C" int GetControlCodeParamCount_02044420(void*, void*);
extern "C" bool IsControlCode_02044494(void*, void*);
extern "C" int func_020d2ff0(const char*);
extern "C" bool StringStartsWithIgnoreCase_020d85dc(const char* string, const char* prefix);

struct Struct_020e7e04
{
    char unknown_0_[2];
    unsigned short lineBreakCode_2_;
    char unknown_4_[0x20];
    short unknown_24_[2];
} extern const data_020e7e04;

extern char gSlashSpeakerMark_020f08dc[];
extern char gAsteriskSpeakerMark_020f0979[];
extern char gFrenchAsteriskSpeakerMark_020f097c[];
extern char gPageTag_020f0981[];
extern char gSlashBlockEndTag_020f0988[];
extern char gSoftHyphenTag_020f098c[];
extern char data_020f0990[];
extern char gNewlineText_020f0992[];

struct Struct_020e7ec4
{
    char* pTagName_0_;
    int (*pHandler_4_)(char* input, int* pX, int fontIndex, int margin);
};

extern const Struct_020e7ec4 gPositionTagHandlers_020e7ec4[];

// USA: WrapMessageText_0206b974
extern "C" ARM void WrapMessageText_0206b974(Struct_0206b974* window, bool isTextCodeCounted, char *text, char *outText,
    int wrapWidth, int margin, bool isLineBreakCodeInserted, unsigned char font)
{
    int lineX;
    char* breakPosition = NULL;
    char* outBreakPosition = NULL;
    int breakX = 0;
    int extraWrapWidth = 0;

    char* asteriskMark = strstr(text, gAsteriskSpeakerMark_020f0979);
    char* frenchAsteriskMark = strstr(text, gFrenchAsteriskSpeakerMark_020f097c);

    if (asteriskMark != NULL || frenchAsteriskMark != NULL)
        extraWrapWidth = 2;

    lineX = margin;
    unsigned char previousGlyphIndex = 0xff;
    bool var8 = true;
    bool var9 = 0;

    unsigned char defaultWidth = GetFontDefaultWidth_02042648(font);

    while (true)
    {
        char character = *text;
        if (character == 0)
            break;
        unsigned short textCode;
        memcpy(&textCode, text, 2);
        if (IsControlCode_02044494(window, &textCode) && textCode != Enum_0206b974_65305)
        {
            int controlCodeLength = (GetControlCodeParamCount_02044420(window, &textCode) + 1) * 2;
            memcpy(outText, text, controlCodeLength);
            text += controlCodeLength;
            outText += controlCodeLength;
            if (textCode == Enum_0206b974_65304)
            {
                extraWrapWidth = 0;
                lineX = margin;
                breakPosition = text;
                outBreakPosition = outText;
                breakX = margin;
                previousGlyphIndex = 0xff;
                var9 = 0;
            }
            continue;
        }

        if (character == '\\' && text[1] == 'n')
        {

            extraWrapWidth = 0;
            lineX = margin;
            previousGlyphIndex = 0xff;

            memcpy(outText, text, 2);
            text += 2;
            outText += 2;
            breakPosition = text;
            outBreakPosition = outText;
            breakX = lineX;
            var9 = 0;
            continue;
        }

        if (character == '\n')
        {
            extraWrapWidth = 0;
            lineX = margin;
            previousGlyphIndex = 0xff;
            memcpy(outText, text, 1);
            text += 1;
            outText += 1;
            breakPosition = text;
            outBreakPosition = outText;
            breakX = lineX;
            var9 = 0;
            continue;
        }

        if (memcmp(text, gPageTag_020f0981, 6) == 0)
        {
            extraWrapWidth = 0;
            lineX = margin;
            previousGlyphIndex = 0xff;
            memcpy(outText, text, 6);
            text += 6;
            outText += 6;
            breakPosition = text;
            outBreakPosition = outText;
            breakX = lineX;
            var9 = 0;
            continue;
        }

        if (memcmp(text, gSlashSpeakerMark_020f08dc, 2) == 0)
        {
            char* blockEnd = strstr(text, gSlashBlockEndTag_020f0988);
            if (blockEnd != NULL)
            {
                lineX = NULL;
                int blockLength = blockEnd - text;
                memcpy(outText, text, blockLength + 3);
                text += blockLength + 3;
                outText += blockLength + 3;
                continue;
            }
        }

        int glyphIndex = FindFontGlyphIndex_020424e4((int)text, font);
        if (textCode == Enum_0206b974_65305)
            glyphIndex = -1;
        if (character == '<' && glyphIndex < 0)
        {
            char* tagEnd = func_020424ac(text);
            if (tagEnd != NULL)
            {
                char* tagText = text + 1;
                for (const Struct_020e7ec4* tagHandler = gPositionTagHandlers_020e7ec4;
                    tagHandler->pTagName_0_ != NULL && tagHandler->pHandler_4_ != NULL; tagHandler++)
                {
                    if (!StringStartsWithIgnoreCase_020d85dc(tagText, tagHandler->pTagName_0_))
                        continue;

                    int handlerResult = tagHandler->pHandler_4_(tagText + func_020d2ff0(tagHandler->pTagName_0_), &lineX, font, margin);
                    if (handlerResult != 1)
                    {
                        if (handlerResult == 2)
                        {
                            var8 = true;
                        }
                        break;
                    }
                    else
                    {
                        var8 = false;
                        break;
                    }
                }
                int tagLength = (tagEnd - text);
                memcpy(outText, text, tagLength + 1);
                text += tagLength + 1;
                outText += tagLength + 1;
                continue;
            }
        }

        bool isHyphenGlyph = false;
        int advance = defaultWidth + 1;
        int codeLength = 1;
        if (textCode == Enum_0206b974_65305)
        {
            var9 = 1;
            codeLength = 2;
        }
        if (character == ' ')
        {
            var9 = 0;
        }
        if (memcmp(text, gSoftHyphenTag_020f098c, 3) == 0)
        {
            glyphIndex = -1;
            text += 3;
            advance = 0;
            codeLength = 0;
            var9 = 1;
        }
        if (glyphIndex >= 0)
        {
            Struct_0206b974_2::Struct_0206b974_3* glyph = GetFontGlyph_020425b4(glyphIndex, font);
            codeLength = glyph->codeLength_5_0_;
            unsigned char kerningGlyphIndex = glyphIndex;
            int kerning = GetFontKerning_020425e4(previousGlyphIndex, kerningGlyphIndex, font);
            previousGlyphIndex = kerningGlyphIndex;
            advance = kerning + glyph->width_4_;

            isHyphenGlyph = (glyph->pCode_0_[0] == '-');
            if (isHyphenGlyph)
                var9 = 0;

            if (breakPosition != NULL && outBreakPosition != NULL && var8 &&
                (wrapWidth + extraWrapWidth < lineX + advance))
            {
                lineX -= breakX;
                lineX += margin;
                extraWrapWidth = 0;
                int carriedLength = text - breakPosition;
                int outCarriedLength = outText - outBreakPosition;
                outText = outBreakPosition;
                memset(outBreakPosition, 0, outCarriedLength);
                if (var9 != 0)
                {
                    memcpy(outText, data_020f0990, 1);
                    outText += 1;
                }
                if (isLineBreakCodeInserted)
                {
                    memcpy(outText, &data_020e7e04.lineBreakCode_2_, 2);
                    outText += 2;
                }
                else
                {
                    memcpy(outText, gNewlineText_020f0992, 1);
                    outText += 1;
                }
                memcpy(outText, breakPosition, carriedLength);
                outText += carriedLength;
                var9 = 0;
                if (isTextCodeCounted)
                {
                    window->textCodeCount_70_++;
                }
            }
            advance++;
        }
        if (var8)
            lineX += advance;

        memcpy(outText, text, codeLength);
        text += codeLength;
        outText += codeLength;
        if (glyphIndex < 0 || isHyphenGlyph)
        {
            breakPosition = text;
            outBreakPosition = outText;
            breakX = lineX;
        }
    }

    *outText = *text;
}
