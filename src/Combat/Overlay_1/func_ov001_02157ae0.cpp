#include <globaldefs.h>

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

struct Struct_ov009_0218aa28 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

extern "C" void GetEventMotionPathPoint_ov001_02157570(struct Struct_ov001_02157570_2* motionPath, struct Struct_ov001_02157570* outPoint);
extern "C" int AdvanceEventMotionPathByDistance_ov001_021570b4(void* pathToAdvance);
extern "C" void Vector3fix_Subtract(struct Struct_ov009_0218aa28* arg0, struct Struct_ov009_0218aa28* arg1, struct Struct_ov009_0218aa28* arg2);
extern "C" int fix32_Atan2(int arg0, int arg1);

// USA: UpdateActorMotion_ov001_02157ae0
extern "C" ARM void UpdateActorMotion_ov001_02157ae0(char* actorMotion, struct Struct_ov001_02157570* position, int* rotationY) {
    if (*(int*)(actorMotion + 0x464) == 0) {
        return;
    }
    if (*(int*)(actorMotion + 0x468) != 0) {
        GetEventMotionPathPoint_ov001_02157570((struct Struct_ov001_02157570_2*)(actorMotion + 0xc8), position);
        *(int*)(actorMotion + 0x464) = 0;
        *(int*)(actorMotion + 0x468) = 0;
        return;
    }
    GetEventMotionPathPoint_ov001_02157570((struct Struct_ov001_02157570_2*)(actorMotion + 0xc8), position);
    if (AdvanceEventMotionPathByDistance_ov001_021570b4(actorMotion + 0xc8) != 0) {
        *(int*)(actorMotion + 0x468) = 1;
    }
    struct Struct_ov001_02157570 nextPoint;
    struct Struct_ov009_0218aa28 movement;
    GetEventMotionPathPoint_ov001_02157570((struct Struct_ov001_02157570_2*)(actorMotion + 0xc8), &nextPoint);
    Vector3fix_Subtract((struct Struct_ov009_0218aa28*)&nextPoint, (struct Struct_ov009_0218aa28*)position, &movement);
    if (movement.unknown_0_ == 0 && movement.unknown_8_ == 0) {
        return;
    }
    int movementAngle = fix32_Atan2(movement.unknown_0_, movement.unknown_8_);
    int fullTurnCount = (int)((float)movementAngle / 4096.0f / 6.2831855f);
    int reducedAngle = movementAngle - (int)((float)fullTurnCount * 2.0f * 3.1415927f * 4096.0f);
    if (reducedAngle > 25735) {
        reducedAngle -= 25735;
    }
    if (reducedAngle <= 0) {
        reducedAngle += 25735;
    }
    *rotationY = reducedAngle;
}
