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

// USA: func_ov017_021ced84
extern "C" ARM void func_ov017_021ced84(int arg0, Struct_ov017_021ced84* arg1, int arg2, int arg3, struct LocalWireless_0202c1a4* arg4) {
	unsigned char* var0 = (unsigned char*)GetJoinLock_020e3580();
	signed char var1 = GetOwnProtagonistObjectIndex_0202c1a4(arg4);
	if (arg1->playerIndex_5_ != var1) {
		return;
	}
	if (arg1->command_4_ == 0) {
		AddJoinLockRequest_020e36c4(var0, arg0 & 0xff);
		return;
	}
	if (arg1->command_4_ == 1) {
		GrantJoinLock_020e3778(var0);
		return;
	}
	if (arg1->command_4_ != 2) {
		return;
	}
	ReleaseJoinLockOfPlayer_020e3748(var0, arg0 & 0xff);
}
