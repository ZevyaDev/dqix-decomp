#include <globaldefs.h>

extern "C" int FormatArgumentListToBuffer_02003c80(char* buffer, int bufferSize, const char* format, void* formatArgs);

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02003ce8
// The `...` makes mwccarm home r0-r3 on entry; the argument list then starts one
// word past the (word-aligned) address of `fmt`, which is what the ROM computes.
extern "C" ARM int sprintf(char* buffer, const char* format, ...) {
    const char** formatAddress = (const char**)((unsigned int)&format & ~3u);
    return FormatArgumentListToBuffer_02003c80(buffer, -1, format, (void*)(formatAddress + 1));
}
