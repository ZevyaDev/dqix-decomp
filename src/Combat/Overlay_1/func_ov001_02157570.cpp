#include <globaldefs.h>

struct Struct_ov001_02157570_2 {
    unsigned char unknown_0_[0x38c];
    int currentX_38c_;
    int currentY_390_;
    int currentZ_394_;
};
struct Struct_ov001_02157570 {
    int x_0_;
    int y_4_;
    int z_8_;
};

// USA: GetEventMotionPathPoint_ov001_02157570
extern "C" ARM void GetEventMotionPathPoint_ov001_02157570(struct Struct_ov001_02157570_2* motionPath, struct Struct_ov001_02157570* outPoint) {
    outPoint->x_0_ = motionPath->currentX_38c_;
    outPoint->y_4_ = motionPath->currentY_390_;
    outPoint->z_8_ = motionPath->currentZ_394_;
}
