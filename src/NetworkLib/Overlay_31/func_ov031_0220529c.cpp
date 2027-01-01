#include <globaldefs.h>

struct Struct_ov031_02205194;
extern "C" int GetSocketWorker_ov031_02205194(Struct_ov031_02205194* socket);
extern "C" int SendSocketCommand_ov031_0220520c(int queue, void* command);

// USA: SendCommandToSocketWorker_ov031_0220529c
extern "C" ARM int SendCommandToSocketWorker_ov031_0220529c(Struct_ov031_02205194* socket, void* command) {
	int worker = GetSocketWorker_ov031_02205194(socket);
	return SendSocketCommand_ov031_0220520c(worker, command);
}
