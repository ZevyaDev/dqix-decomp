#include <globaldefs.h>
#include "GameState/GameState.h"

struct Party_02053f7c;
extern "C" short CountOwnedItem_02086aec(struct Party_02053f7c* party, int itemId);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: QueueMiniMedalHandInOrTotalMessage_ov004_02167e6c
extern "C" ARM int QueueMiniMedalHandInOrTotalMessage_ov004_02167e6c(void* menu) {
	if (CountOwnedItem_02086aec((struct Party_02053f7c*)GetParty_02010828(GameState::GetInstance()), 0x5617) > 0) {
		QueueMenuScriptEntry_ov011_021848a0(menu, 0x1f);
	} else {
		QueueMenuScriptEntry_ov011_021848a0(menu, 0x32);
	}
	return 0;
}
