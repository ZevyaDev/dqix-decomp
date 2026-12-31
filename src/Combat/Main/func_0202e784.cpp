#include <globaldefs.h>

struct Camera_0202e6a8 {
    char unknown_0_[0x70];
    int yaw_70_;
};

extern "C" void SetCameraYaw_0202e6a8(struct Camera_0202e6a8*, int);

// USA: AddCameraYaw_0202e784
extern "C" ARM void AddCameraYaw_0202e784(struct Camera_0202e6a8* camera, int yaw) {
    yaw += camera->yaw_70_;
    if ((float)yaw < 0.0f) yaw += 0x6488;
    if (yaw > 0x6488) yaw += -0x6488;
    SetCameraYaw_0202e6a8(camera, yaw);
}
