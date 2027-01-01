#include <globaldefs.h>

extern "C" void* AllocateSocket_ov031_02205414(void* socketSettings);

struct Struct_ov031_02205194;
extern "C" void* CreateSocketCommand_ov031_02205134(void* handler, void* socket, int flags);
extern "C" int SendCommandToSocketWorker_ov031_0220529c(Struct_ov031_02205194* socket, void* command);

extern "C" void func_ov031_022053a0(void);

// USA: CreateSocketFromSettings_ov031_02205364
extern "C" ARM int CreateSocketFromSettings_ov031_02205364(void* socketSettings) {
	void* socket = AllocateSocket_ov031_02205414(socketSettings);
	if (!socket) return -0x31;
	void* command = CreateSocketCommand_ov031_02205134((void*)func_ov031_022053a0, socket, 1);
	SendCommandToSocketWorker_ov031_0220529c((Struct_ov031_02205194*)socket, command);
	return (int)socket;
}
