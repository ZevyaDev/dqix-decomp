#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif


extern char gTalkTagFormat_020effec;

extern "C" int sprintf(char* buffer, const char* format, ...);
extern "C" ARM int func_020d2ff0(const char* string);

// USA: AppendTalkTag_02041fe8
extern "C" ARM int AppendTalkTag_02041fe8(char* buffer, int talkText) {
    char* end = buffer + func_020d2ff0(buffer);
    return (end + sprintf(end, &gTalkTagFormat_020effec, talkText)) - buffer;
}
