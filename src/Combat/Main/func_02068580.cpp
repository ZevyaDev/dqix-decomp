#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_02068580 {
    char unknown_0_[0x49c];
    unsigned char gender_49c_0_ : 1;
};

// USA: GetProtagonistGender_02068580
extern "C" ARM int GetProtagonistGender_02068580(GameState* gameState) {
    GameObject* protagonist = gameState->GetProtagonist();
    if (protagonist != 0) {
        struct Struct_02068580* memberData = *(struct Struct_02068580**)((char*)protagonist + 0x150);
        return memberData->gender_49c_0_;
    }
    return 0;
}
