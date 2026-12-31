#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

#if defined(jpn)
enum { Enum_02027ad8_12 = 0x4c };
#else
enum { Enum_02027ad8_12 = 0xc };
#endif

// USA: FillGrottoExploredTileBitmaps_02027ad8
extern "C" ARM void FillGrottoExploredTileBitmaps_02027ad8(int subScreenDisplay, int isFullyExplored) {
    GameState* gameState = GameState::GetInstance();

    if (isFullyExplored != 0) {
        memset(gameState->unk_6fc0 + Enum_02027ad8_12, 0xff, 0x200);
    } else {
        memset(gameState->unk_6fc0 + Enum_02027ad8_12, 0, 0x200);
    }
}
