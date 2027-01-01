#include <globaldefs.h>

extern "C" void ResetLoadedOverlayIds_020a18d4(char* overlayIds);

// USA: ConstructLoadedOverlayIds_020a1ffc
extern "C" ARM char* ConstructLoadedOverlayIds_020a1ffc(char* overlayIds) {
    ResetLoadedOverlayIds_020a18d4(overlayIds);
    return overlayIds;
}
