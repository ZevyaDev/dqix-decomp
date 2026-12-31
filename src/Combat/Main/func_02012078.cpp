#include <globaldefs.h>

// USA: GetSharedRandomNumber_02012078
extern "C" ARM int GetSharedRandomNumber_02012078(void* gameState) {
#if defined(jpn)
    enum { Enum_02012078_28672 = 0x6000, Enum_02012078_504 = 0xfb8 };
#else
    enum { Enum_02012078_28672 = 0x7000, Enum_02012078_504 = 0x1f8 };
#endif
    return *(int*)((unsigned char*)gameState + Enum_02012078_28672 + Enum_02012078_504);
}
