#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" void* GetParty_02010828(GameState* gameState);

// USA: GetMiscMenuWirelessMode_ov002_02161920
extern "C" ARM int GetMiscMenuWirelessMode_ov002_02161920(void) {
    if (IsLocalWirelessOn_0202b7d8((int*)func_0202ae18())) {
        GameState* gameState = GameState::GetInstance();
        unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
        unsigned char i = 0;
        while (i < party[0xf7c]) {
            unsigned char* partyBytes = party + i;
            if (partyBytes[0xf78] == 0) {
                return 2;
            }
            i++;
        }
        return 1;
    }
    return 0;
}
