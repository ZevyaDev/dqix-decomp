#include <globaldefs.h>
#include "GameState/GameState.h"


struct Struct_0202445c_2 { int x_0_; int y_4_; int z_8_; };

struct Struct_0202445c {
    char unknown_0_[0x14];
    int scrollMode_14_;
    char unknown_18_[0x20];
    int mapScale_38_;
    char unknown_3c_[0x570];
    int centerX_5ac_;
    int centerZ_5b0_;
};

// USA: CenterMapOnLeader_0202445c
extern "C" ARM void CenterMapOnLeader_0202445c(struct Struct_0202445c* subScreenDisplay) {
    GameState* gameState = GameState::GetInstance();
    if (gameState == 0) return;
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (currentLeader == 0) return;

    struct Struct_0202445c_2* leaderPosition = (struct Struct_0202445c_2*)((char*)currentLeader + 0x44);
    subScreenDisplay->centerX_5ac_ = leaderPosition->x_0_;
    subScreenDisplay->centerZ_5b0_ = leaderPosition->z_8_;

    if (subScreenDisplay->scrollMode_14_ == 3) {
        int marginAbove = fix32_Divide((fix32_t)(0x37000), (fix32_t)subScreenDisplay->mapScale_38_);
        int marginBelow = fix32_Divide((fix32_t)(0x1e000), (fix32_t)subScreenDisplay->mapScale_38_);
        if (subScreenDisplay->centerZ_5b0_ < 0) {
            if (subScreenDisplay->centerZ_5b0_ < -marginAbove) {
                subScreenDisplay->centerZ_5b0_ = -(marginAbove + subScreenDisplay->centerZ_5b0_);
            } else {
                subScreenDisplay->centerZ_5b0_ = 0;
            }
        } else if (subScreenDisplay->centerZ_5b0_ > 0) {
            if (subScreenDisplay->centerZ_5b0_ > marginBelow) {
                subScreenDisplay->centerZ_5b0_ = subScreenDisplay->centerZ_5b0_ - marginBelow;
            } else {
                subScreenDisplay->centerZ_5b0_ = 0;
            }
        } else {
            subScreenDisplay->centerZ_5b0_ = 0;
        }
    } else if (subScreenDisplay->scrollMode_14_ == 4) {
        subScreenDisplay->centerZ_5b0_ = leaderPosition->y_4_;
    }
}
