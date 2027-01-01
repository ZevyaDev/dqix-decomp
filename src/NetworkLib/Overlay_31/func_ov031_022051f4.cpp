#include <globaldefs.h>

struct Struct_ov031_02205194;
extern "C" int GetSocketWorker_ov031_02205194(Struct_ov031_02205194* socket);
extern "C" int QueueSocketCommand_ov031_022051a8(int queue, void* command);

// USA: QueueCommandForSocketWorker_ov031_022051f4
extern "C" ARM int QueueCommandForSocketWorker_ov031_022051f4(Struct_ov031_02205194* socket, void* command) {
	int worker = GetSocketWorker_ov031_02205194(socket);
	return QueueSocketCommand_ov031_022051a8(worker, command);
}
