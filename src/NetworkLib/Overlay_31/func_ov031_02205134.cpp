#include <globaldefs.h>

extern "C" void* PopFreeSocketCommand_ov031_0220510c(int flags);

struct Struct_ov031_02205134 {
	void* pHandler_0_;
	void* pSocket_4_;
	int pResultQueue_8_;
	signed char socketType_c_;
	unsigned char flags_d_;
};

// USA: CreateSocketCommand_ov031_02205134
extern "C" ARM void* CreateSocketCommand_ov031_02205134(void* handler, void* socket, int flags) {
	Struct_ov031_02205134* command = (Struct_ov031_02205134*)PopFreeSocketCommand_ov031_0220510c(flags);
	if (command == NULL) return command;
	command->pHandler_0_ = handler;
	command->pSocket_4_ = socket;
	command->pResultQueue_8_ = 0;
	command->socketType_c_ = *((signed char*)socket + 0x73);
	command->flags_d_ = (unsigned char)flags;
	return command;
}
