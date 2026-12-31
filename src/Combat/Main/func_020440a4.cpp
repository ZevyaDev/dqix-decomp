#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020440a4_6624 = 0x1804 };
#else
enum { Enum_020440a4_6624 = 0x19e0 };
#endif

extern "C" int func_0202f24c(void*);

// USA: LoadMessageWindowFrameFromFile_020440a4
extern "C" ARM int LoadMessageWindowFrameFromFile_020440a4(void* messageWindow) {
    return func_0202f24c((char*)messageWindow + Enum_020440a4_6624);
}
