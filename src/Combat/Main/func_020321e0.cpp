#include <globaldefs.h>

#include "World/Bounds3D.h"
#include "Graphics/Vector.h"

static inline int inline_020321e0(int arg0) {
    return (int)(((long long)arg0 * arg0 + 0x800) >> 12);
}

// USA: IsPointInRotatedBoundingBox_020321e0
extern "C" ARM int IsPointInRotatedBoundingBox_020321e0(const Vector3fix* point, const BoundingBox_02018fbc* box, int angle, const Vector3fix* pivot, int maxDistanceSq) {
    Vector3fix testedPoint = *point;
    Vector3fix pivotOffset;
    Matrix4x3 rotation;
    int distanceSq;

    if (angle != 0) {
        int zOffsetSq, xOffsetSq;

        Vector3fix_Subtract(point, pivot, &pivotOffset);
        zOffsetSq = inline_020321e0(pivotOffset.z);
        xOffsetSq = inline_020321e0(pivotOffset.x);
        distanceSq = xOffsetSq + zOffsetSq;
        if (maxDistanceSq < distanceSq) {
            return 0;
        }
        rotation = RotationMatrixY(fix32ReduceAngle0To2Pi(-angle));
        Mat4x3_ApplyToVector(&pivotOffset, &rotation, &pivotOffset);
        Vector3fix_Add(&pivotOffset, pivot, &testedPoint);
    }
    return IsPointInBoundingBox_02031118(&testedPoint, box);
}
