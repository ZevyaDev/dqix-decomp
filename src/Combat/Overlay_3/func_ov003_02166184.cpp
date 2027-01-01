#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov003_02166184_1116 = 0x284 };
enum { Enum_ov003_02166184_1183 = 0x2c7 };
#else
enum { Enum_ov003_02166184_1116 = 0x45c };
enum { Enum_ov003_02166184_1183 = 0x49f };
#endif

extern "C" void GetPattyMemberLimit_ov003_02160c58(unsigned char* pattyMenu, short* outPattyMemberLimit, short* outFreeSlotCount);
extern "C" void* GetParty_02010828(GameState*);
extern "C" void OpenPattyMemberListWindow_ov003_02166220(unsigned char* pattyMenu);

// USA: UpdatePattyMemberListPage_ov003_02166184
extern "C" ARM void UpdatePattyMemberListPage_ov003_02166184(unsigned char* pattyMenu) {
	short pattyMemberLimit, freeSlotCount;
	unsigned char* partyBytes;
	int pattyMemberCount;
	int pageCount;
	int cursorMoveFlags;
	GetPattyMemberLimit_ov003_02160c58(pattyMenu, &pattyMemberLimit, &freeSlotCount);

	partyBytes = (unsigned char*)GetParty_02010828(GameState::GetInstance()) + 0x2000;
	pattyMemberCount = partyBytes[0xc8c];
	pageCount = (pattyMemberCount + 3) / 4;

	cursorMoveFlags = *(int*)(pattyMenu + Enum_ov003_02166184_1116);
	if (cursorMoveFlags & 0x10) {
		pattyMenu[Enum_ov003_02166184_1183] = (signed char)pattyMenu[Enum_ov003_02166184_1183] + 1;
	} else if (cursorMoveFlags & 0x20) {
		pattyMenu[Enum_ov003_02166184_1183] = (signed char)pattyMenu[Enum_ov003_02166184_1183] - 1;
	}
	if (pageCount <= (signed char)pattyMenu[Enum_ov003_02166184_1183]) {
		pattyMenu[Enum_ov003_02166184_1183] = 0;
	} else if ((signed char)pattyMenu[Enum_ov003_02166184_1183] < 0) {
		pattyMenu[Enum_ov003_02166184_1183] = pageCount - 1;
	}

	OpenPattyMemberListWindow_ov003_02166220(pattyMenu);
}
