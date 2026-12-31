#include <globaldefs.h>

struct Struct_0202ed0c_3 {
    unsigned int unknown_0_[3];
};

struct Struct_0202ed0c_4 {
    unsigned int unknown_0_[12];
};

struct Struct_0202ed0c {
    struct Struct_0202ed0c_3 eye_0_;
    struct Struct_0202ed0c_3 target_c_;
    struct Struct_0202ed0c_3 up_18_;
    struct Struct_0202ed0c_4 unknown_24_;
};

struct Struct_0202ed0c_2 {
    char unknown_0_[4];
    struct Struct_0202ed0c_3 eye_4_;
    struct Struct_0202ed0c_3 target_10_;
    struct Struct_0202ed0c_3 up_1c_;
    struct Struct_0202ed0c_4 unknown_28_;
};

// USA: SetCameraView_0202ed0c
extern "C" ARM void SetCameraView_0202ed0c(struct Struct_0202ed0c_2* camera, struct Struct_0202ed0c* view) {
    camera->eye_4_ = view->eye_0_;
    camera->target_10_ = view->target_c_;
    camera->up_1c_ = view->up_18_;
    camera->unknown_28_ = view->unknown_24_;
}
