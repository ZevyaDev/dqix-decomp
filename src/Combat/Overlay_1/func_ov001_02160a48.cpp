#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(int value);
extern "C" void MoveEventSprite_ov017_0219b578(int gameResources, int offsetX, int offsetY);

// USA: RunMoveEventSpriteScriptCommand_ov001_02160a48
extern "C" ARM int RunMoveEventSpriteScriptCommand_ov001_02160a48(int args) {
	int offsetX = GetScriptValueAsInt_ov017_021d60f4(args);
	int offsetY = GetScriptValueAsInt_ov017_021d60f4(args + 0x8);
	MoveEventSprite_ov017_0219b578((int)GetGameResources(), offsetX, offsetY);
	return 1;
}
