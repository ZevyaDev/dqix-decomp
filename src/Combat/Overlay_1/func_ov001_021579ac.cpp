#include <globaldefs.h>

struct Position_02028460_3 { int x_0_; int y_4_; int z_8_; };

extern "C" int Vector3fix_Distance(struct Position_02028460_3* a, struct Position_02028460_3* b);

struct Struct_ov001_02157570_2 {
    unsigned char unknown_0_[0x38c];
    int currentX_38c_;
    int currentY_390_;
    int currentZ_394_;
};
struct Struct_ov001_02157570 {
    int x_0_;
    int y_4_;
    int z_8_;
};
extern "C" void GetEventMotionPathPoint_ov001_02157570(struct Struct_ov001_02157570_2* motionPath, struct Struct_ov001_02157570* outPoint);

extern "C" ARM int fix32_Divide(unsigned int numerator, unsigned int denominator);

extern "C" int AdvanceEventMotionPathOneFrame_ov001_021573c0(void* pathToAdvance);
extern "C" void BuildEventMotionPath_ov001_02156c14(void* motionPath, void* points, int* segmentDurations, int pointCount, int distancePerFrame);

struct Struct_ov001_021579ac {
    struct Position_02028460_3 points_0_[16];
    int duration_c0_;
    int pointCount_c4_;
};

// USA: BuildConstantSpeedMotionPath_ov001_021579ac
extern "C" ARM int BuildConstantSpeedMotionPath_ov001_021579ac(struct Struct_ov001_021579ac* actorMotion) {
    if (actorMotion->pointCount_c4_ <= 0) {
        return 1;
    }

    int distancesAndDurations[32];
    struct Position_02028460_3 previousPoint;
    struct Position_02028460_3 nextPoint;

    int i;
    int pathLength = 0;
    for (i = 0; i < actorMotion->pointCount_c4_ - 1; i++) {
        distancesAndDurations[i] = Vector3fix_Distance(&actorMotion->points_0_[i], &actorMotion->points_0_[i + 1]);
        pathLength += distancesAndDurations[i];
    }

    i = 0;
    int* segmentDurations = distancesAndDurations + 16;
    while (i < actorMotion->pointCount_c4_ - 1) {
        segmentDurations[i] = actorMotion->duration_c0_ / (actorMotion->pointCount_c4_ - 1);
        i++;
    }

    BuildEventMotionPath_ov001_02156c14((char*)actorMotion + 0xc8, actorMotion, distancesAndDurations + 16, actorMotion->pointCount_c4_, 0);

    pathLength = 0;
    do {
        GetEventMotionPathPoint_ov001_02157570((struct Struct_ov001_02157570_2*)((char*)actorMotion + 0xc8), (struct Struct_ov001_02157570*)&previousPoint);
        if (AdvanceEventMotionPathOneFrame_ov001_021573c0((char*)actorMotion + 0xc8) != 0) {
            break;
        }
        GetEventMotionPathPoint_ov001_02157570((struct Struct_ov001_02157570_2*)((char*)actorMotion + 0xc8), (struct Struct_ov001_02157570*)&nextPoint);
        pathLength += Vector3fix_Distance(&previousPoint, &nextPoint);
    } while (1);

    int distancePerFrame = fix32_Divide(pathLength, actorMotion->duration_c0_ << 12);
    BuildEventMotionPath_ov001_02156c14((char*)actorMotion + 0xc8, actorMotion, distancesAndDurations + 16, actorMotion->pointCount_c4_, distancePerFrame);

    return 0;
}
