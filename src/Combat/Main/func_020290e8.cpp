#include <globaldefs.h>
#if defined(jpn)
#define func_02029140 func_02028a20
#endif

typedef char* Type_02001bdc;

extern "C" int FormatArgumentListToBuffer_02003c80(char* buffer, int bufferSize, const char* format, Type_02001bdc formatArgs);
extern "C" void func_02029140(int arg0, int arg1, char* arg2);

// USA: DrawFormattedScreenText_020290e8
extern "C" ARM void DrawFormattedScreenText_020290e8(int x, int y, const char* format, ...) {
    char text[0x100];
    Type_02001bdc formatArgs = (Type_02001bdc)(((unsigned int)&format & ~3u) + 4);
    FormatArgumentListToBuffer_02003c80(text, 0x100, format, formatArgs);
    text[0xff] = 0;
    func_02029140(x, y, text);
}
