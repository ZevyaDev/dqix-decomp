#include <globaldefs.h>
#include "World/Object3D.h"

#if defined(jpn)
#define RG(usa, jpn) (jpn)
#else
#define RG(usa, jpn) (usa)
#endif

// USA: SetNPCGameObjectAnimation_02041640
extern "C" ARM void SetNPCGameObjectAnimation_02041640(void* gameObject, int animationName, int) {
    int* storedAnimationName = (int*)((char*)gameObject + RG(0x2f4, 0x2e8));
    *storedAnimationName = animationName;
    ((Object3D*)gameObject)->MaybeSetRegularAnimation((char const*)(*storedAnimationName), 0);
}
