#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov023_021fb22c_60 = 0x3a };
#else
enum { Enum_ov023_021fb22c_60 = 0x3c };
#endif

// USA: SetMenuSpritePressCallback_ov023_021fb22c
extern "C" ARM void SetMenuSpritePressCallback_ov023_021fb22c(void* menuSprite, unsigned short callbackIndex) {
    *(unsigned short*)((char*)menuSprite + Enum_ov023_021fb22c_60) = callbackIndex;
}
