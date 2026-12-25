#include <globaldefs.h>

struct Struct_ov000_0216d234 { int x_0_; int y_4_; int z_8_; };
struct Struct_ov000_0216d234_2 { Struct_ov000_0216d234 side_0_; Struct_ov000_0216d234 up_c_; Struct_ov000_0216d234 direction_18_; Struct_ov000_0216d234 position_24_; };

extern "C" void Vector3fix_CrossProduct(int*, int*, int*);

// USA: BuildUprightTransform_ov000_0216d234
extern "C" ARM void BuildUprightTransform_ov000_0216d234(int* direction, int* position, struct Struct_ov000_0216d234_2* transform) {
    int up[3];
    up[0] = 0;
    up[1] = 0x1000;
    up[2] = 0;
    int side[3];
    Vector3fix_CrossProduct(direction, up, side);
    transform->side_0_.x_0_ = side[0];
    transform->side_0_.y_4_ = side[1];
    transform->side_0_.z_8_ = side[2];
    transform->up_c_.x_0_ = up[0];
    transform->up_c_.y_4_ = up[1];
    transform->up_c_.z_8_ = up[2];
    transform->direction_18_.x_0_ = direction[0];
    transform->direction_18_.y_4_ = direction[1];
    transform->direction_18_.z_8_ = direction[2];
    transform->position_24_.x_0_ = position[0];
    transform->position_24_.y_4_ = position[1];
    transform->position_24_.z_8_ = position[2];
}
