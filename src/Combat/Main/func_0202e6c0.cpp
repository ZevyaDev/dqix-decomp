#include <globaldefs.h>

extern "C" void SetCameraOrbit_0202e5d8(void*, int, int, int);

struct Struct_0202e6c0 {
    char unknown_0_[0x70];
    int yaw_70_;
    int height_74_;
    int distance_78_;
};

// USA: SetCameraHeight_0202e6c0
extern "C" ARM void SetCameraHeight_0202e6c0(struct Struct_0202e6c0* camera, int height) {
    int heightLimit;
    camera->height_74_ = height;
    if (0.0f < (float)camera->height_74_) {
        heightLimit = camera->distance_78_ - 0x1000;
        if (heightLimit < camera->height_74_) camera->height_74_ = heightLimit;
    } else {
        heightLimit = 0x1000 - camera->distance_78_;
        if (camera->height_74_ < heightLimit) camera->height_74_ = heightLimit;
    }
    SetCameraOrbit_0202e5d8(camera, camera->yaw_70_, camera->height_74_, camera->distance_78_);
}
