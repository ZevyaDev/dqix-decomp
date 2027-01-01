#include <globaldefs.h>

extern "C" int IsSocketInvalid_ov031_02207180(void* socket);
extern "C" int SendSocketSSLConnectionCommand_ov031_02207970(void* socket, void* sslConnection);

struct Struct_ov031_022078f0 {
	char unknown_0_[0x70];
	short stateFlags_70_;
	char unknown_72_;
	signed char socketType_73_;
};

// USA: SetSocketSSLConnection_ov031_022078f0
extern "C" ARM int SetSocketSSLConnection_ov031_022078f0(Struct_ov031_022078f0* socket, void* sslConnection) {
	if (IsSocketInvalid_ov031_02207180(socket)) {
		return ~0x1b;
	}
	signed char socketType = socket->socketType_73_;
	int isTCPSocket = 1;
	if (socketType != 0) {
		if (socketType != 4) {
			isTCPSocket = 0;
		}
	}
	if (!isTCPSocket) {
		return ~0x1b;
	}
	int isSocketOpen = 0;
	if (socket == NULL) goto checkOk;
	if (!(socket->stateFlags_70_ & 1)) goto checkOk;
	isSocketOpen = 1;
checkOk:
	if (!isSocketOpen) {
		return ~0x26;
	}
	if (*(volatile short*)&socket->stateFlags_70_ & 2) {
		return ~0x1b;
	}
	return SendSocketSSLConnectionCommand_ov031_02207970(socket, sslConnection);
}
