#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

extern "C" fix32_t Vector3fix_InnerProduct(const Vector3fix *arg0, const Vector3fix *arg1);

// USA: GetSignedDistanceToPlane_02032124
extern "C" ARM int GetSignedDistanceToPlane_02032124(const Vector3fix *point, const Vector4fix *plane) {
    return Vector3fix_InnerProduct(&plane->xyz, point) - plane->w;
}
