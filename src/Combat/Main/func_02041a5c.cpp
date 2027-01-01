#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" int func_020d2ff0(const char* string);
extern "C" int sprintf(char* arg0, const char* arg1, ...);
extern const char gYPositionTagFormat_020efe7f;

// USA: AppendYPositionTag_02041a5c
extern "C" ARM int AppendYPositionTag_02041a5c(char* buffer, int y) {
    char* end = buffer + func_020d2ff0(buffer);
    return (end + sprintf(end, &gYPositionTagFormat_020efe7f, y)) - buffer;
}
