#include <globaldefs.h>

struct Struct_020a2908;
extern "C" ARM struct Struct_020a2908* CopyCameraView_020a2928(struct Struct_020a2908* destination, struct Struct_020a2908* source);

// USA: SetFollowCameraBlendView_020a2908
extern "C" ARM void SetFollowCameraBlendView_020a2908(unsigned char* camera, struct Struct_020a2908* cameraView) {
    CopyCameraView_020a2928((struct Struct_020a2908*)(camera + 0x298), cameraView);
    camera[0x245] |= 4;
}
