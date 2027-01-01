#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void SetScriptRefInt_ov017_021d6134(void* value, int number);

// USA: SetScriptRefToDepositedGold_ov023_021e9a78
extern "C" ARM int SetScriptRefToDepositedGold_ov023_021e9a78(void* scriptRef) {
	GameState* gameState = GameState::GetInstance();
	void* party = GetParty_02010828(gameState);
	int depositedGold = *(int*)((char*)party + 0xf68);
	SetScriptRefInt_ov017_021d6134(scriptRef, depositedGold);
	return 1;
}
