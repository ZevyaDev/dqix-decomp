#include <globaldefs.h>

struct Struct_ov031_02205194;
extern "C" int GetSocketWorker_ov031_02205194(Struct_ov031_02205194* socket);
extern "C" int SendSocketCommand_ov031_0220520c(int queue, void* command);

// USA: func_ov031_0220529c
extern "C" ARM int func_ov031_0220529c(Struct_ov031_02205194* arg0, void* arg1) {
	int var0 = GetSocketWorker_ov031_02205194(arg0);
	return SendSocketCommand_ov031_0220520c(var0, arg1);
}
