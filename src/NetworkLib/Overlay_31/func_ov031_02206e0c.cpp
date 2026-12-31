#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void SetContextConnection_ov031_02203164(int connection);
extern "C" void ClearContextConnection_ov031_02203178(void);
extern "C" int ResolveHostName_ov031_02204c84(int hostName);

struct Struct_ov031_02206e0c {
	char unknown_0_[0x18];
	void* (*pIPStackAllocateFunction_18_)(int size);
	void (*pIPStackFreeFunction_1c_)(void* p);
};
extern Struct_ov031_02206e0c* gIPStackConfig_ov031_022496a4;

// USA: ResolveHostNameWithTemporaryConnection_ov031_02206e0c
extern "C" ARM int ResolveHostNameWithTemporaryConnection_ov031_02206e0c(int hostName) {
	char connection[0x64];
	if (hostName == 0) return 0;

	void* bufferMemory = gIPStackConfig_ov031_022496a4->pIPStackAllocateFunction_18_(0xfd0);
	if (bufferMemory == 0) return 0;

	VectorizedMemset(connection, 0, 0x64);
	char* var2 = (char*)bufferMemory + 0x368;
	char* sendBuffer = var2 + 0x800;
	*(int*)(connection + 0x40) = (int)bufferMemory;
	*(int*)(connection + 0x3c) = 0xb68;
	*(int*)(connection + 0x4c) = (int)sendBuffer;
	*(int*)(connection + 0x48) = 0x466;
	SetContextConnection_ov031_02203164((int)connection);

	int ipAddress = ResolveHostName_ov031_02204c84(hostName);
	ClearContextConnection_ov031_02203178();
	gIPStackConfig_ov031_022496a4->pIPStackFreeFunction_1c_(bufferMemory);
	return ipAddress;
}
