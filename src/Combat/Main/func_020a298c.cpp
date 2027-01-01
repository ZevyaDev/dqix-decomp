#include <globaldefs.h>

// USA: DisableFollowCameraBlendView_020a298c
extern "C" ARM void DisableFollowCameraBlendView_020a298c(unsigned char* camera) {
    camera[0x245] &= ~0x4;
}
