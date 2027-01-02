#include <globaldefs.h>
#include "Graphics/Vector.h"

#if defined(jpn)
enum { Enum_ov023_021f7d48_80 = 0x4c, Enum_ov023_021f7d48_78 = 0x4e };
#else
enum { Enum_ov023_021f7d48_80 = 0x50, Enum_ov023_021f7d48_82 = 0x52 };
#endif

struct Struct_ov023_021f7d48 {
    unsigned char unknown_0_[Enum_ov023_021f7d48_80];
    short positionX_50_;
    short positionY_52_;
};

// USA: GetBackgroundMenuObjectPosition_ov023_021f7d48
extern "C" ARM Vector3fix GetBackgroundMenuObjectPosition_ov023_021f7d48(void* object) {
    const Struct_ov023_021f7d48* backgroundObject = (const Struct_ov023_021f7d48*)object;
    Vector3fix position;
    position.x = backgroundObject->positionX_50_ * 4096;
    position.y = backgroundObject->positionY_52_ * 4096;
    position.z = 0;
    return position;
}
