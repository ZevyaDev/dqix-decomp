#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


struct Struct_02093b90_2 {
    #if defined(jpn)
    char unknown_0_[0x100];
#else
    char unknown1_0_[0x340];
#endif
    int loadTaskId_340_;
    #if defined(jpn)
    char unknown_104_[0x138 - 0x104];
#else
    char unknown_344_[0x3c8 - 0x344];
#endif
    unsigned char unknown_3c8_;
    char unknown_3c9_[0x3cd - 0x3c9];
    unsigned char unknown_3cd_0_ : 4;
    unsigned char unknown_3cd_4_ : 4;
};

// USA: RequestNoticeGraphicsReload_020941b0
extern "C" ARM void RequestNoticeGraphicsReload_020941b0(struct Struct_02093b90_2* noticeQueue) {
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (noticeQueue->loadTaskId_340_ >= 0) {
        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(noticeQueue->loadTaskId_340_));
        noticeQueue->loadTaskId_340_ = -1;
    }
    noticeQueue->unknown_3c8_ &= ~0x7f;
    noticeQueue->unknown_3cd_0_ = 0;
    #if defined(jpn)
    ((unsigned char*)noticeQueue)[0x13d] |= 8;
#else
    ((unsigned char*)noticeQueue)[0x3cd] |= 8;
#endif
}
