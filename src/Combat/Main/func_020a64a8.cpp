#include <globaldefs.h>

// USA: IsSlimeBGLoaded_020a64a8
extern "C" ARM int IsSlimeBGLoaded_020a64a8(unsigned char* scrollingBackground) {
    return scrollingBackground[0xa] != 0;
}
