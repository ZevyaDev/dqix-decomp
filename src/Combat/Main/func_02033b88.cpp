#include <globaldefs.h>

extern "C" int ApplyMotion_02033ce8(void* object, int motion);

struct Struct_02010604 {
    char unknown_0_[0xbe];
    unsigned char unknown_be_;
    unsigned char unknown_bf_;
};

// USA: SetMotion_02033b88
extern "C" ARM int SetMotion_02033b88(struct Struct_02010604* object, int motion) {
    object->unknown_bf_ = object->unknown_be_;
    object->unknown_be_ = (unsigned char)motion;
    return ApplyMotion_02033ce8(object, motion);
}
