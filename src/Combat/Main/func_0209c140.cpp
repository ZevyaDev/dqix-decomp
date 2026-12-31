#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_0201bdac_4;
extern "C" int IsPartyDead_02086b98(struct Struct_0201bdac_4*);

// USA: IsOwnPartyDead_0209c140
extern "C" ARM int IsOwnPartyDead_0209c140() {
    GameState* gameState = GameState::GetInstance();
    if (gameState != NULL) {
        struct Struct_0201bdac_4* party = (struct Struct_0201bdac_4*)GetParty_02010828((GameState*)(gameState));
        if (party != NULL) {
            if (IsPartyDead_02086b98(party) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
