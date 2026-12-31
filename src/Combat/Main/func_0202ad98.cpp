#include <globaldefs.h>

typedef char* Type_02001bdc;

extern "C" int FormatArgumentListToBuffer_02003c80(char* buffer, int bufferSize, const char* format, Type_02001bdc formatArgs);
extern "C" void PrintTextToScreenBuffer_0202ad4c(int startColumn, int row, int palette, char* text);

// USA: PrintFormattedTextToScreenBuffer_0202ad98
extern "C" ARM void PrintFormattedTextToScreenBuffer_0202ad98(int startColumn, int row, int palette, const char* format, ...) {
    char text[0x21];
    Type_02001bdc formatArgs = (Type_02001bdc)(((unsigned int)&format & ~3u) + 4);
    FormatArgumentListToBuffer_02003c80(text, 0x21, format, formatArgs);
    PrintTextToScreenBuffer_0202ad4c(startColumn, row, palette, text);
}
