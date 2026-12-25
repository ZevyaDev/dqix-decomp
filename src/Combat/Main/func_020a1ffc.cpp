#include <globaldefs.h>

extern "C" void ResetLoadedOverlayIds_020a18d4(char* overlayIds);

// USA: func_020a1ffc
extern "C" ARM char* func_020a1ffc(char* arg0) {
    ResetLoadedOverlayIds_020a18d4(arg0);
    return arg0;
}
