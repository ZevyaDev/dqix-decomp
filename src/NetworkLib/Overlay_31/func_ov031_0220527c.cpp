#include <globaldefs.h>

struct Struct_ov031_0220520c;
extern "C" int SendSocketCommand_ov031_0220520c(void*, Struct_ov031_0220520c*);

struct Struct_ov031_0220527c {
	char unknown_0_[0x64];
	int pReceiveWorker_64_;
};

// USA: SendCommandToReceiveWorker_ov031_0220527c
extern "C" ARM int SendCommandToReceiveWorker_ov031_0220527c(Struct_ov031_0220527c* socket, void* command) {
	return SendSocketCommand_ov031_0220520c((void*)socket->pReceiveWorker_64_, (Struct_ov031_0220520c*)command);
}
