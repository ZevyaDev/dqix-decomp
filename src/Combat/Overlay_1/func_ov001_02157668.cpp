#include <globaldefs.h>

struct Struct_ov001_02157570_2 {
    unsigned char unknown_0_[0x38c];
    int currentX_38c_;
    int currentY_390_;
    int currentZ_394_;
    int unknown_398_;
};
struct Struct_ov001_02157570 {
    int x_0_;
    int y_4_;
    int z_8_;
};

extern "C" void GetEventMotionPathPoint_ov001_02157570(struct Struct_ov001_02157570_2* motionPath, struct Struct_ov001_02157570* outPoint);

extern "C" int Vector3fix_Distance(struct Struct_ov001_02157570* a, struct Struct_ov001_02157570* b);
extern "C" int fix32_Divide(int numerator, int denominator);
extern "C" int AdvanceEventMotionPathOneFrame_ov001_021573c0(void* pathToAdvance);
extern "C" void BuildEventMotionPath_ov001_02156c14(void* motionPath, void* points, int* segmentDurations, int pointCount, int distancePerFrame);

struct Struct_ov001_02157668 {
    struct Struct_ov001_02157570 orbitPoints_0_[16];
    struct Struct_ov001_02157570 targetPoints_c0_[16];
    int pointCount_180_;
    int duration_184_;
    struct Struct_ov001_02157570_2 orbitPath_188_;
    struct Struct_ov001_02157570_2 targetPath_524_;
};

// USA: BuildEventCameraMotionPaths_ov001_02157668
extern "C" ARM int BuildEventCameraMotionPaths_ov001_02157668(struct Struct_ov001_02157668* cameraMotion) {
    int segmentDurations[16];
    int segmentDistances[16];
    struct Struct_ov001_02157570 previousOrbitPoint;
    struct Struct_ov001_02157570 nextOrbitPoint;
    struct Struct_ov001_02157570 previousTargetPoint;
    struct Struct_ov001_02157570 nextTargetPoint;
    int i;
    int pathLength;

    if (cameraMotion->pointCount_180_ <= 0) {
        return 1;
    }

    pathLength = 0;
    for (i = 0; i < cameraMotion->pointCount_180_ - 1; i++) {
        segmentDistances[i] = Vector3fix_Distance(&cameraMotion->orbitPoints_0_[i], &cameraMotion->orbitPoints_0_[i + 1]);
        pathLength += segmentDistances[i];
    }
    for (i = 0; i < cameraMotion->pointCount_180_ - 1; i++) {
        segmentDurations[i] = cameraMotion->duration_184_ / (cameraMotion->pointCount_180_ - 1);
    }
    BuildEventMotionPath_ov001_02156c14(&cameraMotion->orbitPath_188_, cameraMotion->orbitPoints_0_, segmentDurations, cameraMotion->pointCount_180_, 0);

    pathLength = 0;
    while (1) {
        GetEventMotionPathPoint_ov001_02157570(&cameraMotion->orbitPath_188_, &previousOrbitPoint);
        if (AdvanceEventMotionPathOneFrame_ov001_021573c0(&cameraMotion->orbitPath_188_) != 0) {
            break;
        }
        GetEventMotionPathPoint_ov001_02157570(&cameraMotion->orbitPath_188_, &nextOrbitPoint);
        pathLength += Vector3fix_Distance(&previousOrbitPoint, &nextOrbitPoint);
    }
    BuildEventMotionPath_ov001_02156c14(&cameraMotion->orbitPath_188_, cameraMotion->orbitPoints_0_, segmentDurations, cameraMotion->pointCount_180_, fix32_Divide(pathLength, cameraMotion->duration_184_ << 12));

    pathLength = 0;
    for (i = 0; i < cameraMotion->pointCount_180_ - 1; i++) {
        segmentDistances[i] = Vector3fix_Distance(&cameraMotion->targetPoints_c0_[i], &cameraMotion->targetPoints_c0_[i + 1]);
        pathLength += segmentDistances[i];
    }
    for (i = 0; i < cameraMotion->pointCount_180_ - 1; i++) {
        segmentDurations[i] = cameraMotion->duration_184_ / (cameraMotion->pointCount_180_ - 1);
    }
    BuildEventMotionPath_ov001_02156c14(&cameraMotion->targetPath_524_, cameraMotion->targetPoints_c0_, segmentDurations, cameraMotion->pointCount_180_, 0);

    pathLength = 0;
    while (1) {
        GetEventMotionPathPoint_ov001_02157570(&cameraMotion->targetPath_524_, &previousTargetPoint);
        if (AdvanceEventMotionPathOneFrame_ov001_021573c0(&cameraMotion->targetPath_524_) != 0) {
            break;
        }
        GetEventMotionPathPoint_ov001_02157570(&cameraMotion->targetPath_524_, &nextTargetPoint);
        pathLength += Vector3fix_Distance(&previousTargetPoint, &nextTargetPoint);
    }
    BuildEventMotionPath_ov001_02156c14(&cameraMotion->targetPath_524_, cameraMotion->targetPoints_c0_, segmentDurations, cameraMotion->pointCount_180_, fix32_Divide(pathLength, cameraMotion->duration_184_ << 12));

    return 0;
}
