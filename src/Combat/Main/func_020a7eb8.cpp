#include <globaldefs.h>
#include "GameState/GameState.h"

struct Vector3i;

struct Struct_020a7eb8 {
    int unknown_0_;
    int y_4_;
    int unknown_8_;
};

struct Struct_020a66a4 {
    char unknown_0_[0x44];
    struct Struct_020a7eb8 position_44_;
    char unknown_50_[0x140 - 0x50];
    int swayOffset_140_;
};

extern "C" void DrawGameObject_02032fdc(struct Struct_020a66a4* gameObject, int isClippingApplied, int drawnPosition);

// USA: DrawShipWithSway_020a7eb8
extern "C" ARM void DrawShipWithSway_020a7eb8(struct Struct_020a66a4* ship) {
    GameState::GetInstance();
    struct Struct_020a7eb8 position = ship->position_44_;
    position.y_4_ += ship->swayOffset_140_;
    *(Vector3i*)((int*)&ship->position_44_) = *(Vector3i const*)((int*)&position);
    DrawGameObject_02032fdc(ship, 1, 0);
    *(Vector3i*)((int*)&position) = *(Vector3i const*)((int*)&ship->position_44_);
    position.y_4_ -= ship->swayOffset_140_;
    *(Vector3i*)((int*)&ship->position_44_) = *(Vector3i const*)((int*)&position);
}
