#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021bbc04_284 = 0x118 };
#else
enum { Enum_ov017_021bbc04_284 = 0x11c };
#endif

// USA: GetSecondEventId_ov017_021bbc04
extern "C" ARM unsigned short GetSecondEventId_ov017_021bbc04(void* eventTask) {
    return *(unsigned short*)((char*)eventTask + Enum_ov017_021bbc04_284);
}
