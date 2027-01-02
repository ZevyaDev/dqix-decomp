#include <globaldefs.h>

extern "C" void* GetJoinLock_020e3580(void);

struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);

extern "C" void AddJoinLockRequest_020e36c4(unsigned char* joinLock, int playerIndex);
extern "C" void GrantJoinLock_020e3778(unsigned char* joinLock);
extern "C" void ReleaseJoinLockOfPlayer_020e3748(unsigned char* joinLock, int playerIndex);

struct Struct_ov017_021ced84 {
	unsigned char unknown_0_[4];
	unsigned char command_4_;
	unsigned char playerIndex_5_;
};

// USA: HandleJoinLockCommandPacket_ov017_021ced84
extern "C" ARM void HandleJoinLockCommandPacket_ov017_021ced84(int senderIndex, Struct_ov017_021ced84* packet, int gameState, int gameResources, struct LocalWireless_0202c1a4* wireless) {
	unsigned char* joinLock = (unsigned char*)GetJoinLock_020e3580();
	signed char ownProtagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4(wireless);
	if (packet->playerIndex_5_ != ownProtagonistObjectIndex) {
		return;
	}
	if (packet->command_4_ == 0) {
		AddJoinLockRequest_020e36c4(joinLock, senderIndex & 0xff);
		return;
	}
	if (packet->command_4_ == 1) {
		GrantJoinLock_020e3778(joinLock);
		return;
	}
	if (packet->command_4_ != 2) {
		return;
	}
	ReleaseJoinLockOfPlayer_020e3748(joinLock, senderIndex & 0xff);
}
