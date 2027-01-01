#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" GameObject* FindFieldMonsterById_ov017_021a278c(void* gameResources, int fieldMonsterId);

// USA: IsFieldBattleIdValid_ov017_021c5a1c
extern "C" ARM int IsFieldBattleIdValid_ov017_021c5a1c(int battleId) {
	if (battleId < 0x8000)
		goto skip;
	if (battleId <= 0x8004)
		return 1;
skip:
	if (battleId < 1)
		return 0;
	if (battleId > 0x7fff)
		return 0;
	GameState::GetInstance();
	void* gameResources = GetGameResources();
	if (gameResources == NULL)
		return 0;
	return FindFieldMonsterById_ov017_021a278c(gameResources, battleId) != NULL;
}
