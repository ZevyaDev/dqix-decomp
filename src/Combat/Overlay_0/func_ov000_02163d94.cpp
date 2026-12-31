#include <globaldefs.h>

extern "C" int GetCurrentSubOverlay_020a1fa8(void);
extern "C" int RestartBattleCommandInput_ov026_021dbf04(void* battleScene);

// USA: RestartBattleCommandInputIfActive_ov000_02163d94
extern "C" ARM int RestartBattleCommandInputIfActive_ov000_02163d94(void* battleScene) {
	int currentSubOverlay = GetCurrentSubOverlay_020a1fa8();
	if (currentSubOverlay != 3) {
		return currentSubOverlay;
	}
	return RestartBattleCommandInput_ov026_021dbf04(battleScene);
}
