#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "GameState/GameState.h"

extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);
extern "C" void SetZoneEntryToCurrentPlace_ov017_0219bcac(unsigned char isQuestersRestLevelApplied);
extern "C" int* GetNoticeQueue_020936f8(void);
extern "C" void QueueNotice_02094030(int*, short, short, signed char);

// USA: RequestGuestZoneReload_ov017_0219bf04
extern "C" ARM void RequestGuestZoneReload_ov017_0219bf04(unsigned char isQuestersRestLevelApplied, int isNoticeImmediate) {
#if defined(jpn)
 enum {Enum_ov017_0219bf04_17408=0x4200, Enum_ov017_0219bf04_178=0x2};
#else
 enum {Enum_ov017_0219bf04_17408=0x4400, Enum_ov017_0219bf04_178=0xb2};
#endif
	GameState* gameState = GameState::GetInstance();
	GameResources* gameResources = GetGameResources();
	SetZoneEntryToCurrentPlace_ov017_0219bcac(isQuestersRestLevelApplied);
	char* zoneEntry = (char*)GetZoneEntry_0200fd0c(gameState);
	zoneEntry[0x6e] = 1;
	zoneEntry[0xa] = 0;
	zoneEntry[0x67] = 1;
	if (isNoticeImmediate == 0) {
		*(short*)((char*)gameResources + Enum_ov017_0219bf04_17408 + Enum_ov017_0219bf04_178) = 0x4e23;
		return;
	}
	int* noticeQueue = GetNoticeQueue_020936f8();
	QueueNotice_02094030(noticeQueue, 0x4e23, -1, 0);
}
