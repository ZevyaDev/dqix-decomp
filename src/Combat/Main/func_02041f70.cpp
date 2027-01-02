#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif


extern char gSquareMarksTagFormat_020effcb;

extern "C" int sprintf(char* buffer, const char* format, ...);
extern "C" ARM int func_020d2ff0(const char* string);

// USA: AppendSquareMarksTag_02041f70
extern "C" ARM int AppendSquareMarksTag_02041f70(char* buffer, int markCount, int markSize) {
    char* end = buffer + func_020d2ff0(buffer);
    return (end + sprintf(end, &gSquareMarksTagFormat_020effcb, markCount, markSize)) - buffer;
}
