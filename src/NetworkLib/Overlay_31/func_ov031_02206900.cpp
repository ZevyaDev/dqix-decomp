#include <globaldefs.h>

extern "C" int IsSocketAwaitingFree_ov031_022071b4(void* socket);
extern "C" int IsSocketInvalid_ov031_02207180(void* socket);
extern "C" int QueueSocketCommand_ov031_022051a8(void* queue, void* command);
extern "C" void* CreateSocketCommand_ov031_02205134(void* handler, void* socket, int flags);
struct Struct_ov031_02205194;
extern "C" int QueueCommandForSocketWorker_ov031_022051f4(Struct_ov031_02205194* socket, void* command);
extern "C" void func_ov031_022069d0(void);

// USA: StartSocketClose_ov031_02206900
extern "C" ARM int StartSocketClose_ov031_02206900(void* socket) {
	if ((int)socket <= 0) {
		return ~0x1b;
	}
	if (IsSocketAwaitingFree_ov031_022071b4(socket) != 0) {
		return ~0x19;
	}
	if (IsSocketInvalid_ov031_02207180(socket) != 0) {
		return 0;
	}
	int isSocketOpen = 0;
	if (socket != 0) {
		isSocketOpen = (*(volatile short*)((char*)socket + 0x70) & 1) != 0;
	}
	if (!isSocketOpen) {
		return ~0x26;
	}
	if (*(volatile short*)((char*)socket + 0x70) & 0x10) {
		return ~0x19;
	}
	int isTCPSocket = 1;
	*(volatile short*)((char*)socket + 0x70) |= 0x18;
	signed char socketType = *((signed char*)socket + 0x73);
	if (socketType != 0 && socketType != 4) {
		isTCPSocket = 0;
	}
	if (isTCPSocket != 0) {
		QueueSocketCommand_ov031_022051a8(*(void**)((char*)socket + 0x68), NULL);
	}
	void* command = CreateSocketCommand_ov031_02205134((void*)func_ov031_022069d0, socket, 1);
	*(int*)((char*)command + 8) = 0;
	QueueCommandForSocketWorker_ov031_022051f4((Struct_ov031_02205194*)socket, command);
	return 0;
}
