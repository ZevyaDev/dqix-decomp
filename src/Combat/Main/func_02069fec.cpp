#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" void* ApplyMessageStartTags_0206a3c0(void* window, int text);
extern "C" int ParseDecimal_02005a94(char* string);

extern "C" char* func_020424ac(char* arg0);
extern "C" int StringStartsWith_020d857c(signed char* string, signed char* prefix);
extern "C" int StringStartsWithIgnoreCase_020d85dc(const char* string, const char* prefix);
extern "C" int func_020d2ff0(const char* string);

struct Struct_020e7f84 {
    const char* pTagName_0_;
    int (*pHandler_4_)(char**, char*);
};

extern struct Struct_020e7f84 gTextTagHandlers_020e7f84[];

struct Struct_020e7e74 {
    char* pTagNames_0_[6];
};
extern struct Struct_020e7e74 gSkippedFacilityTags_020e7e74;
extern char gSoundEffectVolumeTag_020f091b[];
extern char gJingleTag_020f092a[];
extern char gSoundEffectTag_020f092f[];
struct Struct_020e7e04_2 {
    char unknown_0_[0x24];
    unsigned short soundEffectIds_24_[2];
};
extern struct Struct_020e7e04_2 data_020e7e04;

struct Struct_02069fec {
    char unknown_0_[0x94a];
    unsigned char soundEffectVolumes_94a_[4];
    char unknown_94e_[0x86];
    unsigned char unknown_9d4_;
};

struct Struct_02069fec_2 {
    char unknown_0_[0x1000];
    struct Struct_02069fec unknown_1000_;
};

// USA: ConvertMessageControlTags_02069fec
extern "C" ARM void ConvertMessageControlTags_02069fec(struct Struct_02069fec_2* window, int text, char* outText) {
    unsigned short endCode;
    char* textPosition;
    if (text == 0 || outText == 0) return;
    char* output = outText;
    textPosition = (char*)ApplyMessageStartTags_0206a3c0(window, text);
    window->unknown_1000_.unknown_9d4_ = 1;
    unsigned short volumeIndex = 0;

    for (;;) {
        signed char character = *textPosition;
        if (character == 0) break;

        if ((character == '\\' && textPosition[1] == 'n') || (character == '\r' && textPosition[1] == '\n')) {
            unsigned short lineBreakCode = 0xff18;
            memcpy(output, &lineBreakCode, 2);
            textPosition += 2;
            output += 2;
            continue;
        }
        if (character == '\n') {
            unsigned short newlineCode = 0xff18;
            memcpy(output, &newlineCode, 2);
            textPosition += 1;
            output += 2;
            continue;
        }
        if (character == '<') {
            char* tagEnd = func_020424ac(textPosition);
            if (tagEnd != 0) {
                char* tagText = textPosition + 1;
                int isTagFound = 0;
                struct Struct_020e7f84* tagHandler = gTextTagHandlers_020e7f84;
                while (tagHandler->pTagName_0_ != 0 && tagHandler->pHandler_4_ != 0) {
                    if (StringStartsWithIgnoreCase_020d85dc(tagText, tagHandler->pTagName_0_)) {
                        int tagNameLength = func_020d2ff0(tagHandler->pTagName_0_);
                        int writtenLength = tagHandler->pHandler_4_(&output, tagText + tagNameLength);
                        output += writtenLength;
                        textPosition = tagEnd + 1;
                        isTagFound = 1;
                        break;
                    }
                    tagHandler++;
                }
                if (isTagFound) continue;

                {
                    struct Struct_020e7e74 skippedFacilityTags = gSkippedFacilityTags_020e7e74;
                    char** skippedTag = skippedFacilityTags.pTagNames_0_;
                    while (*skippedTag != 0) {
                        if (StringStartsWith_020d857c((signed char*)textPosition, (signed char*)*skippedTag)) {
                            while (*textPosition != '>') { textPosition++; }
                            textPosition++;
                            break;
                        }
                        skippedTag++;
                    }
                }

                if (StringStartsWith_020d857c((signed char*)textPosition, (signed char*)gSoundEffectVolumeTag_020f091b)) {
                    int volumeTagEndOffset = 0xe;
                    int soundEffectVolume = ParseDecimal_02005a94(textPosition + 0xe);
                    while (textPosition[volumeTagEndOffset] != '>') {
                        if (textPosition[volumeTagEndOffset] == 0) return;
                        volumeTagEndOffset++;
                    }
                    window->unknown_1000_.soundEffectVolumes_94a_[volumeIndex] = (unsigned char)soundEffectVolume;
                    unsigned short volumeCode = volumeIndex + 0x4d + 0xff00;
                    memcpy(output, &volumeCode, 2);
                    textPosition += volumeTagEndOffset + 1;
                    output += 2;
                    volumeIndex = (unsigned short)(volumeIndex + 1) & 3;
                    continue;
                }
                if (StringStartsWith_020d857c((signed char*)textPosition, (signed char*)gJingleTag_020f092a)) {
                    int jingleTagEndOffset = 4;
                    int jingleNumber = ParseDecimal_02005a94(textPosition + 4);
                    while (textPosition[jingleTagEndOffset] != '>') {
                        if (textPosition[jingleTagEndOffset] == 0) return;
                        jingleTagEndOffset++;
                    }
                    unsigned short jingleCode = jingleNumber + 0x334 + 0xfc00;
                    memcpy(output, &jingleCode, 2);
                    textPosition += jingleTagEndOffset + 1;
                    output += 2;
                    continue;
                }
                if (StringStartsWith_020d857c((signed char*)textPosition, (signed char*)gSoundEffectTag_020f092f)) {
                    int soundEffectTagEndOffset = 4;
                    int soundEffectId = ParseDecimal_02005a94(textPosition + 4);
                    while (textPosition[soundEffectTagEndOffset] != '>') {
                        if (textPosition[soundEffectTagEndOffset] == 0) return;
                        soundEffectTagEndOffset++;
                    }
                    short soundEffectIds[2];
                    soundEffectIds[0] = data_020e7e04.soundEffectIds_24_[0];
                    soundEffectIds[1] = data_020e7e04.soundEffectIds_24_[1];
                    unsigned short soundEffectCode = 0xff4b;
                    unsigned short soundEffectIdIndex = 0;
                    while (soundEffectIds[soundEffectIdIndex] >= 0) {
                        if (soundEffectId == soundEffectIds[soundEffectIdIndex]) {
                            soundEffectCode += soundEffectIdIndex;
                            break;
                        }
                        soundEffectIdIndex++;
                    }
                    unsigned short writtenSoundEffectCode = soundEffectCode;
                    memcpy(output, &writtenSoundEffectCode, 2);
                    textPosition += soundEffectTagEndOffset + 1;
                    output += 2;
                    continue;
                }
            }
        }
        *output = *textPosition;
        textPosition++;
        output++;
    }
    endCode = 0xff01;
    memcpy(output, &endCode, 2);
    output += 2;
    *output = 0;
}
