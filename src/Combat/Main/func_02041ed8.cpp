#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern char gUpMarkAboveTagFormat_020eff93;
extern "C" int func_020d2ff0(const char* string);
extern "C" int sprintf(char* buffer, const char* format, ...);

// USA: AppendUpMarkAboveTag_02041ed8
extern "C" ARM int AppendUpMarkAboveTag_02041ed8(char* buffer, int entryIndex, int isPressed, int distance) {
    char* end = buffer + func_020d2ff0(buffer);
    return (end + sprintf(end, &gUpMarkAboveTagFormat_020eff93, entryIndex, isPressed, distance)) - buffer;
}
