#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState* gameState, int index);
extern "C" int GetLeaderObjectIndex_020546a8(void* companion);
extern "C" int GetFollowerIndex_020546bc(void* companion);

#pragma optimize_for_size off
// USA: FindFreeFollowerIndex_ov017_02191764
extern "C" ARM int FindFreeFollowerIndex_ov017_02191764(int excludedCompanionIndex, int leaderObjectIndex) {
	GameState* gameState = GameState::GetInstance();
	int usedFollowerIndexMask = 0;
	for (int i = 0; i < 4; i++) {
		GameObject* companion = GetCompanionByIndex_0200ff58(gameState, i);
		if (!companion || i == excludedCompanionIndex) continue;
		if (leaderObjectIndex != GetLeaderObjectIndex_020546a8(companion)) continue;
		usedFollowerIndexMask |= 1 << GetFollowerIndex_020546bc(companion);
	}
	int freeFollowerIndex = 0;
	for (int i = 0; i < 4; ++i) {
		if ((usedFollowerIndexMask & (1 << i)) == 0) {
			freeFollowerIndex = i;
			break;
		}
	}
	return freeFollowerIndex;
}
