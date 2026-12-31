#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_02032148 { fix32_t centerX_0_, minY_4_, centerZ_8_, radius_c_, height_10_; };

// USA: IsPointInCylinder_02032148
extern "C" ARM int IsPointInCylinder_02032148(const Vector3fix* point, const struct Struct_02032148* cylinder, int height) {
    if (cylinder->minY_4_ > point->y) { return 0; }
    if (cylinder->minY_4_ + cylinder->height_10_ < point->y) { return 0; }

    fix32_t offsetX = point->x - cylinder->centerX_0_;
    fix32_t offsetZ = point->z - cylinder->centerZ_8_;
    offsetZ = FIX32_MULTIPLY(offsetZ, offsetZ);
    offsetX = FIX32_MULTIPLY(offsetX, offsetX);
    return FIX32_MULTIPLY(cylinder->radius_c_, cylinder->radius_c_) >= offsetX + offsetZ;
}
