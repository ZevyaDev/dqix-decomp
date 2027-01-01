#include <globaldefs.h>

extern "C" int GetCurrentSubOverlay_020a1fa8(void);
extern "C" int AddPendingMembersToBattleIfStateSent_ov026_021dbe44(void* battleScene);

// USA: AddPendingMembersToBattleIfCommandInputActive_ov000_02163b40
extern "C" ARM int AddPendingMembersToBattleIfCommandInputActive_ov000_02163b40(void* battleScene) {
	int currentSubOverlay = GetCurrentSubOverlay_020a1fa8();
	if (currentSubOverlay != 3) {
		return currentSubOverlay;
	}
	return AddPendingMembersToBattleIfStateSent_ov026_021dbe44(battleScene);
}
