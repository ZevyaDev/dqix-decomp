#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern char gTitleTagFormat_020effd7;

extern "C" int sprintf(char* buffer, const char* format, ...);
extern "C" ARM int func_020d2ff0(const char* string);

// USA: AppendTitleTag_02041fac
extern "C" ARM int AppendTitleTag_02041fac(char* buffer, int title, int lineY) {
    char* end = buffer + func_020d2ff0(buffer);
    return (end + sprintf(end, &gTitleTagFormat_020effd7, lineY, title)) - buffer;
}
