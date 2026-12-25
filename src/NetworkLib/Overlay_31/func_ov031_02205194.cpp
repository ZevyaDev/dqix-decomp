#include <globaldefs.h>

struct Struct_ov031_02205194 {
	unsigned char unknown_0_[0x64];
	int pReceiveWorker_64_;
	int pSendWorker_68_;
};

// USA: GetSocketWorker_ov031_02205194
extern "C" ARM int GetSocketWorker_ov031_02205194(struct Struct_ov031_02205194* socket) {
	int worker = socket->pReceiveWorker_64_;
	if (worker == 0) worker = socket->pSendWorker_68_;
	return worker;
}
