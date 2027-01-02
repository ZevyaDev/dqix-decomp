#include <globaldefs.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void);
extern "C" void AddPendingFlagManagerChange_0206e748(void* flagManager, unsigned char changeType, unsigned char slot, unsigned short index, unsigned short value);
extern "C" void RequestGuestReloadCheck_ov017_021a01bc(unsigned char* gameResources);

struct Struct_ov017_021d097c {
	unsigned char unknown_0_[4];
	unsigned char changeType_4_;
	unsigned char slot_5_;
	unsigned short index_6_;
	unsigned short value_8_;
};

// USA: HandleFlagManagerChangePacket_ov017_021d097c
extern "C" ARM void HandleFlagManagerChangePacket_ov017_021d097c(int senderIndex, Struct_ov017_021d097c* packet, int gameState, unsigned char* gameResources) {
	void* flagManager = func_0205ec34();
	AddPendingFlagManagerChange_0206e748(flagManager, packet->changeType_4_, packet->slot_5_, packet->index_6_, packet->value_8_);
	if (packet->changeType_4_ == 0 || packet->changeType_4_ == 2 || packet->changeType_4_ == 7) {
		RequestGuestReloadCheck_ov017_021a01bc(gameResources);
	}
}
