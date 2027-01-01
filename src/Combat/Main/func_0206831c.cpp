#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif
extern "C" char* func_020424ac(char*);
extern "C" int StringStartsWith_020d857c(signed char*, signed char*);
extern "C" int func_020d2ff0(const char*);
extern "C" int ParseDecimal_02005a94(const char*);
struct Struct_020e7e5c {
    signed char* pTagName_0_;
    void (*pHandler_4_)(signed char*, signed char**, void*, int);
};
extern Struct_020e7e5c gValueTagHandlers_020e7e5c[];
// USA: ExpandMessageValueTags_0206831c
extern "C" ARM void ExpandMessageValueTags_0206831c(void* window, signed char* text, signed char* outText) {
    signed char* writePosition;
    if (!text || !outText) return;
    writePosition = outText;
    while (1) {
        if (!*text) break;
        if (*text == '<') {
            signed char* tagEnd = (signed char*)func_020424ac((char*)text);
            if (tagEnd) {
                int isTagFound = 0;
                Struct_020e7e5c* tagHandler = gValueTagHandlers_020e7e5c;
                signed char* tagText = text + 1;
                while (tagHandler->pTagName_0_) {
                    if (StringStartsWith_020d857c(tagText, tagHandler->pTagName_0_)) {
                        if (tagHandler->pHandler_4_) {
                            int valueIndex = 0;
                            int tagNameLength = func_020d2ff0((char*)tagHandler->pTagName_0_);
                            signed char nextCharacter = tagText[tagNameLength];
                            if (nextCharacter >= '1' && nextCharacter <= '9') valueIndex = ParseDecimal_02005a94((char*)tagText + tagNameLength) - 1;
                            tagHandler->pHandler_4_(tagText, &writePosition, window, valueIndex);
                        }
                        text = tagEnd + 1;
                        isTagFound = 1;
                        break;
                    }
                    tagHandler++;
                }
                if (isTagFound) continue;
            }
        }
        *writePosition = *text++;
        writePosition++;
    }
    *writePosition = *text;
}
