#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" void* func_0202ae24(void);
extern "C" void* GetWirelessLockTable_020e2ff8(void);
extern "C" void* GetJoinLock_020e3580(void);
extern "C" int StartLocalWireless_0202b000(void* wireless);
extern "C" void EndLocalWirelessSession_ov017_021c37a4(void);
extern "C" void SetVisitWorldHostInfo_0202c778(unsigned char* wireless);
extern "C" int BeginLocalWirelessHostSearch_0202b800(int* wireless);
extern "C" void ResetLocalWirelessPacketQueue_0205e22c(void* packetQueue);
struct Struct_020e3004;
extern "C" void ResetWirelessLockTable_020e3004(struct Struct_020e3004* lockTable);
struct Struct_020e358c;
extern "C" void ResetJoinLock_020e358c(struct Struct_020e358c* joinLock);
extern "C" void ClearJoinRecord_ov017_02195748(unsigned char* gameResources);
extern "C" void GetPartyMemberObjectIndices_02010890(GameState* gameState, int* outMemberObjectIndices, int* outMemberCount);
extern "C" void __clear(void* arg0, int arg1);
extern "C" int func_020d2ff0(const char* string);
extern "C" void SetLocalWirelessPlayerName_0202c360(void* wireless, char* name);
extern "C" void ClearRecentBattleIds_ov017_021972cc(char* gameResources);
extern "C" void ClearJoiningPlayerMask_ov017_02195520(void* gameResources);

// USA: StartLocalWirelessHostSearch_ov017_021c36a0
extern "C" ARM void StartLocalWirelessHostSearch_ov017_021c36a0(void) {
	GameState* gameState = GameState::GetInstance();
	void* gameResources = (void*)(int)((int)GetGameResources());
	void* wireless = func_0202ae18();
	GameObject* protagonist = gameState->GetProtagonist();
	void* packetQueue = func_0202ae24();
	void* lockTable = GetWirelessLockTable_020e2ff8();
	void* joinLock = GetJoinLock_020e3580();

	if (StartLocalWireless_0202b000(wireless) != 0) {
		EndLocalWirelessSession_ov017_021c37a4();
		return;
	}

#if !defined(jpn)
	SetVisitWorldHostInfo_0202c778((unsigned char*)wireless);
#endif
	BeginLocalWirelessHostSearch_0202b800((int*)wireless);
	ResetLocalWirelessPacketQueue_0205e22c(packetQueue);
	ResetWirelessLockTable_020e3004((struct Struct_020e3004*)lockTable);
	ResetJoinLock_020e358c((struct Struct_020e358c*)joinLock);
	ClearJoinRecord_ov017_02195748((unsigned char*)gameResources);

	int memberObjectIndices[4];
	int memberCount;
	GetPartyMemberObjectIndices_02010890(gameState, memberObjectIndices, &memberCount);

	char nameBuffer[20];
	__clear(nameBuffer, 0x14);

	int nameLength = func_020d2ff0(*(char**)((char*)protagonist + 0x134));
	if (nameLength > 0x14) {
		nameLength = 0x14;
	}
	memcpy(nameBuffer, *(char**)((char*)protagonist + 0x134), nameLength);
	nameBuffer[nameLength] = 0;
	nameBuffer[0x13] = (char)memberCount;

	SetLocalWirelessPlayerName_0202c360(wireless, *(char**)((char*)protagonist + 0x134));
	ClearRecentBattleIds_ov017_021972cc((char*)gameResources);
	ClearJoiningPlayerMask_ov017_02195520(gameResources);
}
