#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020ac234_15040 = 0x3880 };
#else
enum { Enum_020ac234_15040 = 0x3ac0 };
#endif
#include "GameState/GameState.h"

struct Struct_020ac234 {
    unsigned short recipeId_0_;
    unsigned short isMade_2_0_ : 1;
    unsigned short isKnown_2_1_ : 1;
    unsigned short unknown_2_2_ : 14;
};

// USA: GetAllAlchemyRecipeStates_020ac234
extern "C" ARM int GetAllAlchemyRecipeStates_020ac234(struct Struct_020ac234* recipeStates) {
    char* alchemyData = (char*)GameState::GetInstance() + Enum_020ac234_15040 + 0x4000;
    unsigned short* recipeEntries = (unsigned short*)(alchemyData + 4);
    int i;
    for (i = 0; i < 0x1d7; i++) {
        struct Struct_020ac234* recipeState = &recipeStates[i];
        recipeState->recipeId_0_ = (recipeEntries[i] & 0xfffc) >> 2;
        recipeState->isMade_2_0_ = (recipeEntries[i] & 2) >> 1;
        recipeState->isKnown_2_1_ = recipeEntries[i] & 1;
    }
    return 1;
}
