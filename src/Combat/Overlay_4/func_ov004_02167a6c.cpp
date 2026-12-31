#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "GameState/GameState.h"

extern "C" void* InitItemTable_020de824(void* itemTable);
extern "C" void ResetItemContext_0207cbe8(char* itemContext);
extern "C" int FindMenuItemTable_ov004_02167908(void* menu, int id);
extern "C" void AddItem_0207d300(void* itemContext, void* itemId, int count, int isAliveRequired);

// USA: GiveMiniMedalReward_ov004_02167a6c
extern "C" ARM int GiveMiniMedalReward_ov004_02167a6c(void* menu, void* itemId) {
	GetParty_02010828(GameState::GetInstance());
	void* itemTable = (void*)FindMenuItemTable_ov004_02167908(menu, 5);
	if (itemTable != NULL) {
		char itemContext[0x38];
		((SafeAllocator*)itemContext)->ResetAllocatorPointer();
		InitItemTable_020de824(itemContext + 0x14);
		ResetItemContext_0207cbe8(itemContext);
		ResetItemContext_0207cbe8(itemContext);
		*(void**)(itemContext + 0x2c) = itemTable;
		AddItem_0207d300(itemContext, itemId, 1, 0);
	}
	return 0;
}
