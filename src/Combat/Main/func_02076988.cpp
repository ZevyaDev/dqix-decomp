#include <globaldefs.h>

// USA: SetOBJSPRSpriteScale_02076988
extern "C" ARM void SetOBJSPRSpriteScale_02076988(int* sprite, int scaleX, int scaleY) {
    sprite[10] = scaleX;
    sprite[11] = scaleY;
}
