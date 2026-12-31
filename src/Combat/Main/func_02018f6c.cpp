#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02018f6c_1092 = 0x464 };
#else
enum { Enum_02018f6c_1092 = 0x444 };
#endif

struct Struct_02018f6c { unsigned int unknown_0_[12]; };
struct Struct_02018f6c RotationMatrixY(int angle);

struct Struct_02018f6c_2 {
    char unknown_0_[Enum_02018f6c_1092];
    unsigned int rotationMatrix_444_[12];
    short rotationY_474_;
};

// USA: SetZoneRotationY_02018f6c
extern "C" ARM void SetZoneRotationY_02018f6c(struct Struct_02018f6c_2* zone, short rotationY) {
    struct Struct_02018f6c rotationMatrix;
    short storedRotationY;
    zone->rotationY_474_ = rotationY;
    storedRotationY = zone->rotationY_474_;
    if (storedRotationY != 0) {
        rotationMatrix = RotationMatrixY(storedRotationY);
        *(struct Struct_02018f6c*)zone->rotationMatrix_444_ = rotationMatrix;
    }
}
