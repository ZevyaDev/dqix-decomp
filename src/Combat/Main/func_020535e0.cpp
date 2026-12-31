#include <globaldefs.h>

// USA: IsGestureAnimationLoadPending_020535e0
extern "C" ARM int IsGestureAnimationLoadPending_020535e0(int* gameObject) {
#if defined(jpn)
    return gameObject[0x5d] >= 0;
#else
    return gameObject[0x60] >= 0;
#endif
}
