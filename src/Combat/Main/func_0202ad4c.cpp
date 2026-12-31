#include <globaldefs.h>

extern char gPrintScreenBuffer_020fe9cc;

// USA: PrintTextToScreenBuffer_0202ad4c
extern "C" ARM void PrintTextToScreenBuffer_0202ad4c(int startColumn, int row, int palette, char* text) {
    int column = startColumn;
    while (*text != 0) {
        *(unsigned short*)((&gPrintScreenBuffer_020fe9cc + (row << 6)) + column * 2) =
            (unsigned short)(signed char)*text | (unsigned short)(palette << 12);
        column++;
        if (column >= 0x100) {
            return;
        }
        text = text + 1;
    }
}
