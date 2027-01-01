#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_02037d88_9;
struct Struct_02037d88_8;
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);

#if defined(jpn)
#define ALPHA_COUNT 0x701e
#define ALPHA_IDS 0x7020
#else
#define ALPHA_COUNT (0x6000 + 0xe2e)
#define ALPHA_IDS (0x6e00 + 0x30)
#endif

// USA: FadeOutLegacyMapBosses_ov023_021ed988
extern "C" ARM void FadeOutLegacyMapBosses_ov023_021ed988(char *battleScene, int duration) {
	GameState *gameState = GameState::GetInstance();
	for (int i = 0; i < *(unsigned char*)(battleScene + ALPHA_COUNT); i++) {
		unsigned short *bossObjectIndex = (unsigned short*)(battleScene + i * 2 + ALPHA_IDS);
		GameObject *boss = GetEnemyByIndex_0200fea4(gameState, *bossObjectIndex);
		if (duration > 0) {
			((Object3D*)((struct Struct_02037d88_9*)boss))->TransitionInheritedAlpha(0, duration);
		} else {
			((Object3D*)((struct Struct_02037d88_8*)boss))->SetInheritedAlpha(0);
		}
	}
}
