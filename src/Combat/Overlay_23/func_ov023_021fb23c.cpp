#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov023_021fb23c_60 = 0x3a };
#else
enum { Enum_ov023_021fb23c_60 = 0x3c };
#endif

struct Struct_ov023_021fb23c {
    char unknown_0_[Enum_ov023_021fb23c_60];
    short pressCallbackIndex_3c_;
    short holdCallbackIndex_3e_;
    short releaseCallbackIndex_40_;
};

// USA: SetMenuSpriteTouchCallbacks_ov023_021fb23c
extern "C" ARM void SetMenuSpriteTouchCallbacks_ov023_021fb23c(struct Struct_ov023_021fb23c *menuSprite, short pressCallbackIndex, short holdCallbackIndex, short releaseCallbackIndex) {
    menuSprite->pressCallbackIndex_3c_ = pressCallbackIndex;
    menuSprite->holdCallbackIndex_3e_ = holdCallbackIndex;
    menuSprite->releaseCallbackIndex_40_ = releaseCallbackIndex;
}
