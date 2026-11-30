#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
#define data_020efec0 data_020efec8
#endif

extern "C" int func_020d2ff0(const char* string);
extern "C" int sprintf(char* arg0, const char* arg1, ...);
extern const char data_020efec0;

// USA: AppendFilledRectTag_02041bac
extern "C" ARM int AppendFilledRectTag_02041bac(char* buffer, int colorIndex, int x, int y, int width, int height) {
    char* end = buffer + func_020d2ff0(buffer);
    return (end + sprintf(end, &data_020efec0, colorIndex, x, y, width, height)) - buffer;
}
