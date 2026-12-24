#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"

extern "C" void __clear(void* arg0, int arg1);

struct Struct_02049c08 {
    int unknown_0_;
    Vector3i unknown_4_;
    Vector3i cellPosition_10_;
};

struct Struct_02049c08_2 {
    GameObject unknown_0_;
    Struct_02049c08* pBattleState_13c_;
};

extern "C" ARM Vector3i GetCombatantCellPosition_02049c08(Struct_02049c08_2* combatant) {
    Vector3i position;
    __clear(&position, sizeof(position));
    if (combatant->pBattleState_13c_ == NULL) return position;
    fix32_t x = combatant->pBattleState_13c_->cellPosition_10_.x;
    fix32_t z = combatant->pBattleState_13c_->cellPosition_10_.z;
    position.x = x;
    position.y = 0xcc;
    position.z = z;
    return position;
}
