#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);

// USA: RunChangeFlags04ScriptCommand_ov001_0215f1b0
extern "C" ARM int RunChangeFlags04ScriptCommand_ov001_0215f1b0(void* args) {
	GameState::GetInstance();
	GameResources* gameResources = GetGameResources();
	int mask = GetScriptValueAsInt_ov017_021d60f4(args);
	int isSet = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
	if (isSet != 0) {
		SetFlags04(gameResources, mask);
	} else {
		ClearFlags04(gameResources, mask);
	}
	return 1;
}
