#include <globaldefs.h>

// USA: ResetLoadedOverlayIds_020a18d4
extern "C" ARM void ResetLoadedOverlayIds_020a18d4(char* overlayIds) {
    unsigned int i;
    for (i = 0; i < 6; i++) {
        overlayIds[i] = -1;
    }
}
