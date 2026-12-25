#include <globaldefs.h>

struct Struct_ov031_02205194;
extern "C" int GetSocketWorker_ov031_02205194(Struct_ov031_02205194* socket);
extern "C" int QueueSocketCommand_ov031_022051a8(int queue, void* command);

// USA: func_ov031_022051f4
extern "C" ARM int func_ov031_022051f4(Struct_ov031_02205194* arg0, void* arg1) {
	int var0 = GetSocketWorker_ov031_02205194(arg0);
	return QueueSocketCommand_ov031_022051a8(var0, arg1);
}
