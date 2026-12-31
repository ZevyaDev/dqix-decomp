#include <globaldefs.h>

struct Struct_0202e95c_2;
extern "C" void ResetCameraPan_0202e98c(struct Struct_0202e95c_2* camera);

struct Struct_0202e95c {
    char unknown_0_[0x212];
    unsigned short panAngle_212_;
    unsigned short panSpeed_214_;
    unsigned short panUpdateCount_216_;
};

// USA: SetCameraPan_0202e95c
extern "C" ARM void SetCameraPan_0202e95c(Struct_0202e95c* camera, short panAngleOrSpeed, unsigned short panUpdateCount) {
    if (panUpdateCount != 0) {
        camera->panSpeed_214_ = panAngleOrSpeed;
        camera->panUpdateCount_216_ = panUpdateCount;
        return;
    }
    ResetCameraPan_0202e98c((struct Struct_0202e95c_2*)camera);
    camera->panAngle_212_ = panAngleOrSpeed;
}
