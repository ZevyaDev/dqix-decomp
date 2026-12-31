#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" int func_020d2ff0(const char* string);
extern "C" int ParseDecimal_02005a94(void* string);

extern char* gFacilityTagStrings_020f0afc[];

struct Struct_0206f550 {
    unsigned char facilityTypes_0_[4];
    int tagCount_4_;
    short tagValues_8_[4];
};

// USA: ParseFacilityTags_0206f550
extern "C" ARM int ParseFacilityTags_0206f550(struct Struct_0206f550* facilityTags, char* text, char* outText) {
    unsigned char* readPosition = (unsigned char*)text;
    int isFacilityTag;
    char* tagString;
    int tagLength;
    unsigned char facilityType;
    unsigned char character;
    char** tagStrings;

    if (text == 0) return 0;
    if (outText == 0) return 0;
    facilityTags->tagCount_4_ = 0;
    while ((character = *readPosition) != 0) {
        if (character == '<') {
            isFacilityTag = 0;
            if (facilityTags->tagCount_4_ < 4) {
                facilityType = 1;
                tagStrings = gFacilityTagStrings_020f0afc;
                while (facilityType < 13) {
                    tagString = tagStrings[facilityType];
                    tagLength = func_020d2ff0(tagString);
                    if (memcmp(readPosition, tagString, tagLength) == 0) {
                        if (facilityType == 4 || (unsigned char)(facilityType + 0xff) <= 1) {
                            readPosition += tagLength;
                            facilityTags->tagValues_8_[facilityTags->tagCount_4_] = (short)ParseDecimal_02005a94(readPosition);
                        }
                        isFacilityTag = 1;
                        facilityTags->facilityTypes_0_[facilityTags->tagCount_4_] = facilityType;
                        facilityTags->tagCount_4_++;
                        break;
                    }
                    facilityType++;
                }
            }
            if (isFacilityTag) {
                while ((character = *readPosition) != '>') {
                    if (character == 0) return facilityTags->tagCount_4_;
                    readPosition++;
                }
                readPosition++;
            } else {
                while ((character = *readPosition) != '>') {
                    *outText = character;
                    character = *readPosition;
                    if (character == 0) return facilityTags->tagCount_4_;
                    readPosition++;
                    outText++;
                }
                *outText++ = character;
                readPosition++;
            }
        } else {
            if ((character >= 0x81 && character <= 0x9f) || (character >= 0xe0 && character <= 0xea)) {
                *outText++ = character;
                readPosition++;
            }
            *outText++ = *readPosition++;
        }
    }
    return facilityTags->tagCount_4_;
}
