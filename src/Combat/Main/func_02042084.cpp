#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" int func_020d2ff0(const char* string);
extern "C" int GetTextWidth_020420e8(char* text, int font);
extern "C" int sprintf(char* arg0, const char* arg1, ...);
extern char gXOffsetTagFormat_020efe91;

// USA: AppendTextCenteredInWidth_02042084
extern "C" ARM int AppendTextCenteredInWidth_02042084(char* buffer, char* text, int availableWidth, int fontOrCharacterWidth) {
#if defined(jpn)
    int doubleTextWidth = func_020d2ff0(text);
    doubleTextWidth *= fontOrCharacterWidth;
    int xOffset = ((availableWidth - (doubleTextWidth >> 1)) >> 1) + 1;
#else
    int textWidth = GetTextWidth_020420e8(text, fontOrCharacterWidth);
    int xOffset = ((availableWidth - textWidth) >> 1) + 1;
#endif
    sprintf(buffer + func_020d2ff0(buffer), &gXOffsetTagFormat_020efe91, xOffset);
    sprintf(buffer + func_020d2ff0(buffer), text);
    return func_020d2ff0(buffer);
}
