#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct Struct_02000c9c_8;
extern "C" int func_0200fb08(Struct_02000c9c_8*);
extern "C" int func_020d2ff0(const char*);
extern "C" int sprintf(char*, const char*, ...);
extern "C" void* memset(void*, int, unsigned int);
extern "C" void* memcpy(void*, const void*, unsigned int);
extern "C" void __clear(void*, unsigned int);
extern "C" void ExpandInflectionTags_020e4864(char*, char*, int, int, int, int);
extern void (*gNounFormHandlers_020ee9f0[])(char*, int);
struct Struct_020eea50 {
    signed char articleIndices_0_[4];
    const char* pTag_4_;
    signed char tagLength_8_;
    char unknown_9_[3];
};
extern Struct_020eea50 gGermanArticleTags_020eea50[];
struct Struct_020eea08 { char text_0_[6]; };
extern Struct_020eea08 gGermanArticleTable_020eea08[];
extern char gSpaceText_020f2dcf[];

// USA: AppendInflectedNoun_020e4958
extern "C" ARM void AppendInflectedNoun_020e4958(char** outputPosition, int noun, int isIndefinite, int hasArticle, int isPlural, int grammaticalCase) {
    int definiteness;
    char nounText[0x100] = {0};
    definiteness = 1 - isIndefinite;
    if (isIndefinite == -1) definiteness = 0;
    int formHandlerOffset = isPlural;
    if (formHandlerOffset == -1) formHandlerOffset = 0;
    formHandlerOffset = formHandlerOffset * 3;
    gNounFormHandlers_020ee9f0[formHandlerOffset + (definiteness + hasArticle)](nounText, noun);
    char articleExpandedText[0x100];
    definiteness = 1 - definiteness;
    __clear(articleExpandedText, 0x100);
    if (grammaticalCase == -1 && func_0200fb08((Struct_02000c9c_8*)GameState::GetInstance()) == 3) grammaticalCase = 0;
    char* readPosition;
    char* writePosition = articleExpandedText;
    readPosition = nounText;
    for (;;) {
        if (*readPosition == 0) break;
        if (*readPosition == '[') {
            int isTagFound = 0;
            Struct_020eea50* articleTag = gGermanArticleTags_020eea50;
            int tagLength;
            while ((tagLength = articleTag->tagLength_8_) != 0) {
                if (memcmp(readPosition + 1, articleTag->pTag_4_, tagLength) == 0) {
                    if (grammaticalCase != -1) {
                        writePosition += sprintf(writePosition, gGermanArticleTable_020eea08[articleTag->articleIndices_0_[grammaticalCase]].text_0_);
                        readPosition += articleTag->tagLength_8_ + 1;
                        if (*readPosition != ' ') writePosition += sprintf(writePosition, gSpaceText_020f2dcf);
                    } else {
                        if (*(readPosition += tagLength + 1) == ' ') readPosition++;
                    }
                    isTagFound = 1;
                    break;
                }
                articleTag++;
            }
            if (isTagFound) continue;
        }
        *writePosition = *readPosition;
        readPosition++;
        writePosition++;
    }
    *writePosition = *readPosition;
    memset(nounText, 0, 0x100);
    ExpandInflectionTags_020e4864(articleExpandedText, nounText, definiteness, hasArticle, formHandlerOffset, grammaticalCase);
    int textLength = func_020d2ff0(nounText);
    memcpy(*outputPosition, nounText, textLength);
    *outputPosition += textLength;
}
