#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

extern "C" float _fflt(int arg0);
extern "C" float _fdiv(float arg0, float arg1);
extern "C" int _ffix(float arg0);

extern "C" void Mat4x4_Multiply(const Matrix4x4* arg0, const Matrix4x4* arg1, Matrix4x4* arg2);

extern const Matrix4x4 gSplineStartBasisMatrix_ov025_021ef180;
extern const Matrix4x4 gInitialSplinePointMatrix_ov025_021ef140;
extern const Matrix4x4 gSplineEndBasisMatrix_ov025_021ef100;
extern const Matrix4x4 gInitialSplinePointMatrix_ov025_021ef0c0;
extern const Matrix4x4 gSplineBasisMatrix_ov025_021ef080;
extern const Matrix4x4 gInitialSplinePointMatrix_ov025_021ef1c0;

union Struct_ov025_021ee488 { struct { int x_0_, y_4_, z_8_; }; int components_0_[3]; };

inline int inline_ov025_021ee488(int arg0, int arg1) { return FIX32_MULTIPLY(arg0, arg1); }

// USA: GetSplinePosition_ov025_021ee488
extern "C" ARM void GetSplinePosition_ov025_021ee488(Struct_ov025_021ee488* outPosition, const Struct_ov025_021ee488* points, int pointCount, int pathProgress) {
    int segmentIndex = _ffix(_fdiv(_fflt(pathProgress), 4096.0f));
    int progressSquared;
    int progressCubed;
    pathProgress -= segmentIndex << 12;
    progressSquared = inline_ov025_021ee488(pathProgress, pathProgress);
    progressCubed = inline_ov025_021ee488(progressSquared, pathProgress);
    Struct_ov025_021ee488 position;

    if (segmentIndex == 0) {
        Matrix4x4 startBasisMatrix = gSplineStartBasisMatrix_ov025_021ef180;
        Matrix4x4 startPointMatrix = gInitialSplinePointMatrix_ov025_021ef140;
        startPointMatrix.rows[1].x = points[segmentIndex].x_0_;
        startPointMatrix.rows[1].y = points[segmentIndex].y_4_;
        startPointMatrix.rows[1].z = points[segmentIndex].z_8_;
        startPointMatrix.rows[2].x = points[segmentIndex + 1].x_0_;
        startPointMatrix.rows[2].y = points[segmentIndex + 1].y_4_;
        startPointMatrix.rows[2].z = points[segmentIndex + 1].z_8_;
        startPointMatrix.rows[3].x = points[segmentIndex + 2].x_0_;
        startPointMatrix.rows[3].y = points[segmentIndex + 2].y_4_;
        startPointMatrix.rows[3].z = points[segmentIndex + 2].z_8_;
        Matrix4x4 startSplineMatrix;
        Mat4x4_Multiply(&startBasisMatrix, &startPointMatrix, &startSplineMatrix);
        position.x_0_ = (inline_ov025_021ee488(progressCubed, startSplineMatrix.rows[0].x) + inline_ov025_021ee488(progressSquared, startSplineMatrix.rows[1].x) + inline_ov025_021ee488(pathProgress, startSplineMatrix.rows[2].x) + startSplineMatrix.rows[3].x);
        position.y_4_ = (inline_ov025_021ee488(progressCubed, startSplineMatrix.rows[0].y) + inline_ov025_021ee488(progressSquared, startSplineMatrix.rows[1].y) + inline_ov025_021ee488(pathProgress, startSplineMatrix.rows[2].y) + startSplineMatrix.rows[3].y);
        position.z_8_ = (inline_ov025_021ee488(progressCubed, startSplineMatrix.rows[0].z) + inline_ov025_021ee488(progressSquared, startSplineMatrix.rows[1].z) + inline_ov025_021ee488(pathProgress, startSplineMatrix.rows[2].z) + startSplineMatrix.rows[3].z);
        position.x_0_ /= 2;
        position.y_4_ /= 2;
        position.z_8_ /= 2;
    } else if (segmentIndex == pointCount - 2) {
        Matrix4x4 endBasisMatrix = gSplineEndBasisMatrix_ov025_021ef100;
        Matrix4x4 endPointMatrix = gInitialSplinePointMatrix_ov025_021ef0c0;
        endPointMatrix.rows[0].x = points[segmentIndex - 1].x_0_;
        endPointMatrix.rows[0].y = points[segmentIndex - 1].y_4_;
        endPointMatrix.rows[0].z = points[segmentIndex - 1].z_8_;
        endPointMatrix.rows[1].x = points[segmentIndex].x_0_;
        endPointMatrix.rows[1].y = points[segmentIndex].y_4_;
        endPointMatrix.rows[1].z = points[segmentIndex].z_8_;
        endPointMatrix.rows[2].x = points[segmentIndex + 1].x_0_;
        endPointMatrix.rows[2].y = points[segmentIndex + 1].y_4_;
        endPointMatrix.rows[2].z = points[segmentIndex + 1].z_8_;
        Matrix4x4 endSplineMatrix;
        Mat4x4_Multiply(&endBasisMatrix, &endPointMatrix, &endSplineMatrix);
        position.x_0_ = (inline_ov025_021ee488(progressCubed, endSplineMatrix.rows[0].x) + inline_ov025_021ee488(progressSquared, endSplineMatrix.rows[1].x) + inline_ov025_021ee488(pathProgress, endSplineMatrix.rows[2].x) + endSplineMatrix.rows[3].x);
        position.y_4_ = (inline_ov025_021ee488(progressCubed, endSplineMatrix.rows[0].y) + inline_ov025_021ee488(progressSquared, endSplineMatrix.rows[1].y) + inline_ov025_021ee488(pathProgress, endSplineMatrix.rows[2].y) + endSplineMatrix.rows[3].y);
        position.z_8_ = (inline_ov025_021ee488(progressCubed, endSplineMatrix.rows[0].z) + inline_ov025_021ee488(progressSquared, endSplineMatrix.rows[1].z) + inline_ov025_021ee488(pathProgress, endSplineMatrix.rows[2].z) + endSplineMatrix.rows[3].z);
        position.x_0_ /= 2;
        position.y_4_ /= 2;
        position.z_8_ /= 2;
    } else {
        Matrix4x4 basisMatrix = gSplineBasisMatrix_ov025_021ef080;
        Matrix4x4 pointMatrix = gInitialSplinePointMatrix_ov025_021ef1c0;
        pointMatrix.rows[0].x = points[segmentIndex - 1].x_0_;
        pointMatrix.rows[0].y = points[segmentIndex - 1].y_4_;
        pointMatrix.rows[0].z = points[segmentIndex - 1].z_8_;
        pointMatrix.rows[1].x = points[segmentIndex].x_0_;
        pointMatrix.rows[1].y = points[segmentIndex].y_4_;
        pointMatrix.rows[1].z = points[segmentIndex].z_8_;
        pointMatrix.rows[2].x = points[segmentIndex + 1].x_0_;
        pointMatrix.rows[2].y = points[segmentIndex + 1].y_4_;
        pointMatrix.rows[2].z = points[segmentIndex + 1].z_8_;
        pointMatrix.rows[3].x = points[segmentIndex + 2].x_0_;
        pointMatrix.rows[3].y = points[segmentIndex + 2].y_4_;
        pointMatrix.rows[3].z = points[segmentIndex + 2].z_8_;
        Matrix4x4 splineMatrix;
        Mat4x4_Multiply(&basisMatrix, &pointMatrix, &splineMatrix);
        position.x_0_ = (inline_ov025_021ee488(progressCubed, splineMatrix.rows[0].x) + inline_ov025_021ee488(progressSquared, splineMatrix.rows[1].x) + inline_ov025_021ee488(pathProgress, splineMatrix.rows[2].x) + splineMatrix.rows[3].x);
        position.y_4_ = (inline_ov025_021ee488(progressCubed, splineMatrix.rows[0].y) + inline_ov025_021ee488(progressSquared, splineMatrix.rows[1].y) + inline_ov025_021ee488(pathProgress, splineMatrix.rows[2].y) + splineMatrix.rows[3].y);
        position.z_8_ = (inline_ov025_021ee488(progressCubed, splineMatrix.rows[0].z) + inline_ov025_021ee488(progressSquared, splineMatrix.rows[1].z) + inline_ov025_021ee488(pathProgress, splineMatrix.rows[2].z) + splineMatrix.rows[3].z);
        position.x_0_ /= 2;
        position.y_4_ /= 2;
        position.z_8_ /= 2;
    }

    COPY_ARRAY(outPosition->components_0_, position.components_0_);
}
