#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov000_02160f9c_1496 = 0x7c8 };
#else
enum { Enum_ov000_02160f9c_1496 = 0x5d8 };
#endif

// USA: GetCurrentActionIndex_ov000_02160f9c
extern "C" ARM int GetCurrentActionIndex_ov000_02160f9c(void* battleScene) {
    return *(int*)((char*)battleScene + 0x5000 + Enum_ov000_02160f9c_1496);
}
