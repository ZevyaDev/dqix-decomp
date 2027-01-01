#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif
extern "C" int func_020d2ff0(const char* string);
// USA: KeepConditionBranch_02068e1c
extern "C" char* KeepConditionBranch_02068e1c(char* text, char* startTag, char* endTag, char* closingTag) {
    char* branchStart = text;
    char* startTagPosition = strstr(text, startTag);
    if (!startTagPosition) {
        goto done;
    }
    {
        char* endTagPosition = strstr(startTagPosition, endTag);
        if (!endTagPosition) {
            goto done;
        }
        char* closingTagPosition = strstr(endTagPosition, closingTag);
        if (!closingTagPosition) {
            goto done;
        }
        branchStart = startTagPosition + func_020d2ff0(startTag);
        int closingTagLength = func_020d2ff0(closingTag);
        char* writePosition = branchStart;
        char* readPosition = branchStart;
        for (;;) {
            if (readPosition == endTagPosition) {
                readPosition = closingTagPosition + closingTagLength;
            }
            char character = *readPosition;
            *writePosition = character;
            if (character == 0) {
                break;
            }
            writePosition++;
            readPosition++;
        }
    }
done:
    return branchStart;
}
