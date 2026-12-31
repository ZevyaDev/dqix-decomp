#include <globaldefs.h>
#include "World/Object3D.h"

// USA: DrawBattleTransitionEffect_0204715c
extern "C" ARM void DrawBattleTransitionEffect_0204715c(char* transitionEffect) {
    void* effectObject = *(void**)(transitionEffect + 0xe8);
    if (effectObject != NULL) {
        ((Object3D*)effectObject)->Draw(1);
        return;
    }
    if (*(unsigned char*)(transitionEffect + 0x1d) != 0) {
        ((Object3D*)(transitionEffect + 0x3c))->Draw(1);
    }
}
