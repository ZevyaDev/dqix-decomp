#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void SetGameMode_0200fb94(char* gameState, unsigned char mode);
extern "C" void SetTitleIdleTimeoutEnabled_02012028(void* gameState, unsigned char isEnabled);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: StartNewAdventure_ov004_0216d188
extern "C" ARM int StartNewAdventure_ov004_0216d188(void* menu) {
    GameState* gameState = GameState::GetInstance();
    SetGameMode_0200fb94((char*)gameState, 2);
    SetTitleIdleTimeoutEnabled_02012028(gameState, 0);
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x3e7);
    return 0;
}
