#include <globaldefs.h>
#include "World/Object3D.h"

#if defined(jpn)
#define RG(usa, jpn) (jpn)
#else
#define RG(usa, jpn) (usa)
#endif

// USA: SetNPCGameObjectAnimationByIndex_02041628
extern "C" ARM void SetNPCGameObjectAnimationByIndex_02041628(void* gameObject, int animationIndex, int) {
    unsigned char* storedAnimationIndex = (unsigned char*)gameObject + RG(0x2e8, 0x2dc);
    *storedAnimationIndex = animationIndex;
    ((Object3D*)gameObject)->MaybeSetBCFGAnimation(*storedAnimationIndex, 0);
}
