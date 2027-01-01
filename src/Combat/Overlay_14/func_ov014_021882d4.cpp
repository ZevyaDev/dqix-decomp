#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetResources_0200fb8c(int* gameState);
struct GameResources;
void SetBrightness(GameResources*, int, int);
int IsBrightnessTransitionActive(GameResources*);

struct Struct_ov014_021882d4 {
	unsigned char unknown_0_[0x17a];
	unsigned char state_17a_;
	unsigned char stateStep_17b_;
};

// USA: UpdateDefeatedMonsterListFadeOut_ov014_021882d4
extern "C" ARM void UpdateDefeatedMonsterListFadeOut_ov014_021882d4(struct Struct_ov014_021882d4* defeatedMonsterList) {
	int gameResources = GetResources_0200fb8c((int*)GameState::GetInstance());
	if (defeatedMonsterList->stateStep_17b_ == 0) {
		SetBrightness((GameResources*)gameResources, -16, 8);
		defeatedMonsterList->stateStep_17b_++;
		return;
	}
	if (defeatedMonsterList->stateStep_17b_ != 1) return;
	if (!IsBrightnessTransitionActive((GameResources*)gameResources)) {
		defeatedMonsterList->state_17a_ = 6;
		defeatedMonsterList->stateStep_17b_ = 0;
	}
}
