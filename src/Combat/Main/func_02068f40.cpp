#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

extern "C" void __clear(void*, int);
extern "C" char* func_020424ac(char* arg0);
extern "C" int StringStartsWithIgnoreCase_020d85dc(const char* string, const char* prefix);
extern "C" char* KeepConditionBranch_02068e1c(char* text, char* startTag, char* endTag, char* closingTag);
extern "C" ARM void BuildTextTag_02068ea0(signed char* wordIndices, char* outTag);

extern char gConditionTagHandlers_020e833c[];
extern char gConditionTag_020f08ff[];

struct Struct_02068f40 {
    signed char firstBranchTagWords_0_[4];
    signed char secondBranchTagWords_4_[4];
    signed char thirdBranchTagWords_8_[4];
    signed char closingTagWords_c_[4];
    int (*pHandler_10_)(void*, void*, int);
};

// USA: ApplyMessageConditionTags_02068f40
extern "C" ARM int ApplyMessageConditionTags_02068f40(void* window, char* text, char* outText, unsigned char font) {
    char firstBranchTag[0x30];
    char secondBranchTag[0x30];
    char thirdBranchTag[0x30];
    char closingTag[0x30];
    void* gameState = GameState::GetInstance();
    for (;;) {
        char character = *text;
        if (character == 0) {
            break;
        }
        if (character == '<' && StringStartsWithIgnoreCase_020d85dc(text, gConditionTag_020f08ff) != 0
            && func_020424ac(text) != 0) {
            char* tagStart = text;
            Struct_02068f40* tagHandler = (Struct_02068f40*)gConditionTagHandlers_020e833c;
            while (tagHandler->pHandler_10_ != 0) {
                __clear(firstBranchTag, 0x30);
                BuildTextTag_02068ea0(tagHandler->firstBranchTagWords_0_, firstBranchTag);
                if (StringStartsWithIgnoreCase_020d85dc(text, firstBranchTag) != 0) {
                    int branchIndex = tagHandler->pHandler_10_(gameState, window, font);
                    __clear(secondBranchTag, 0x30);
                    __clear(thirdBranchTag, 0x30);
                    __clear(closingTag, 0x30);
                    BuildTextTag_02068ea0(tagHandler->secondBranchTagWords_4_, secondBranchTag);
                    BuildTextTag_02068ea0(tagHandler->thirdBranchTagWords_8_, thirdBranchTag);
                    BuildTextTag_02068ea0(tagHandler->closingTagWords_c_, closingTag);
                    switch (branchIndex) {
                    case 0:
                        text = KeepConditionBranch_02068e1c(text, firstBranchTag, secondBranchTag, closingTag);
                        break;
                    case 1:
                        if (thirdBranchTag[0] != 0) {
                            text = KeepConditionBranch_02068e1c(text, secondBranchTag, thirdBranchTag, closingTag);
                        } else {
                            text = KeepConditionBranch_02068e1c(text, secondBranchTag, closingTag, closingTag);
                        }
                        break;
                    case 2:
                        text = KeepConditionBranch_02068e1c(text, thirdBranchTag, closingTag, closingTag);
                        break;
                    default:
                        text = KeepConditionBranch_02068e1c(text, firstBranchTag, secondBranchTag, closingTag);
                        break;
                    }
                    break;
                }
                ++tagHandler;
            }
            if (text != tagStart) {
                continue;
            }
        }
        *outText++ = character;
        ++text;
    }
    *outText = 0;
    return 0;
}
