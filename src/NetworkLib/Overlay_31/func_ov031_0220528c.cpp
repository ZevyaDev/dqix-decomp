#include <globaldefs.h>

struct Struct_ov031_0220520c;
extern "C" int SendSocketCommand_ov031_0220520c(void*, Struct_ov031_0220520c*);

struct Struct_ov031_0220528c {
	char unknown_0_[0x68];
	int pSendWorker_68_;
};

// USA: SendCommandToSendWorker_ov031_0220528c
extern "C" ARM int SendCommandToSendWorker_ov031_0220528c(Struct_ov031_0220528c* socket, void* command) {
	return SendSocketCommand_ov031_0220520c((void*)socket->pSendWorker_68_, (Struct_ov031_0220520c*)command);
}
