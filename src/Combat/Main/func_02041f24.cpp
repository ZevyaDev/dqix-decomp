#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern char gDownMarkBelowTagFormat_020effbd;
extern "C" int func_020d2ff0(const char* string);
extern "C" int sprintf(char* buffer, const char* format, ...);

// USA: AppendDownMarkBelowTag_02041f24
extern "C" ARM int AppendDownMarkBelowTag_02041f24(char* buffer, int entryIndex, int isPressed, int distance) {
    char* end = buffer + func_020d2ff0(buffer);
    return (end + sprintf(end, &gDownMarkBelowTagFormat_020effbd, entryIndex, isPressed, distance)) - buffer;
}
