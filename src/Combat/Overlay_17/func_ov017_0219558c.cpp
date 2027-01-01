#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" void RemoveJoinRequest_ov017_02195398(int, int);
extern "C" void RebuildPartyOrders_ov017_02191234(int);
extern "C" void RemovePlayerFromSession_ov017_021905b8(int, int, int);

extern "C" void MarkHostLost_ov017_02195618(unsigned char* gameResources);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct LocalWireless_0202b2f0;
extern "C" void SetLocalWirelessPlayerOutOfParty_0202c660(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);

struct Struct_ov017_0219558c;
extern "C" void ClearLeaveTaskRemainingPlayer_ov017_021b1454(struct Struct_ov017_0219558c* leaveTask, int playerIndex);

// USA: RemoveLeavingPlayerOrMarkHostLost_ov017_0219558c
extern "C" ARM void RemoveLeavingPlayerOrMarkHostLost_ov017_0219558c(unsigned char* gameResources, int leavingPlayerIndex) {
#if defined(jpn)
 enum {Enum_ov017_0219558c_2868=0x914};
#else
 enum {Enum_ov017_0219558c_2868=0xb34};
#endif
	GameState* gameState = GameState::GetInstance();
	int fetchedGameResources = ((int)GetGameResources());
	struct LocalWireless_0202b2f0* wireless = (struct LocalWireless_0202b2f0*)func_0202ae18();
	if (leavingPlayerIndex == 0) {
		MarkHostLost_ov017_02195618(gameResources);
		return;
	}
	if (leavingPlayerIndex == GetProtagonistObjectIndex_020100a8(gameState)) return;
	RemoveJoinRequest_ov017_02195398(fetchedGameResources, leavingPlayerIndex);
	SetLocalWirelessPlayerOutOfParty_0202c660(wireless, leavingPlayerIndex);
	RebuildPartyOrders_ov017_02191234(fetchedGameResources);
	RemovePlayerFromSession_ov017_021905b8(fetchedGameResources, leavingPlayerIndex, 1);
	ClearLeaveTaskRemainingPlayer_ov017_021b1454(*(struct Struct_ov017_0219558c**)((char*)gameResources + 0x3000 + Enum_ov017_0219558c_2868), leavingPlayerIndex & 0xff);
}
