#include <globaldefs.h>

extern "C" void AbortDataTransferConnection_ov031_02210358(int errorKind, int errorCode);
extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);
extern "C" int IsUsableHostName_ov031_02210f24(const char* hostName);
extern "C" int ResolveRemoteAddress_ov031_02210f78(int hostName, int port, void* remoteAddress);
extern "C" ARM void EndDataTransferConnectRequest_ov031_022103f8(void* state);
extern "C" int CreateSocket_ov031_022071d8(int addressType, int socketKind, int arg2);
struct Struct_ov031_022078f0;
extern "C" ARM int SetSocketSSLConnection_ov031_022078f0(struct Struct_ov031_022078f0* socket, void* sslConnection);
struct Struct_ov031_02207230;
extern "C" int ConnectSocket_ov031_02207230(void* socket, struct Struct_ov031_02207230* remoteAddress);

struct Struct_ov031_02210988 {
	char unknown_0_[0x4];
	int request_4_;
	char unknown_8_[0x20 - 0x8];
	int pPresetHostName_20_;
	unsigned short presetPort_24_;
	char unknown_26_[0x48 - 0x26];
	char serviceHostName_48_[1];
	char unknown_49_[0x1b8 - 0x49];
	int pSocket_1b8_;
	char unknown_1bc_[0x1d4 - 0x1bc];
};
extern Struct_ov031_02210988* gDataTransferConnection_ov031_0224e588;
extern void* gDefaultServerHostName_ov031_022499f8;

// USA: ConnectToDataTransferServer_ov031_02210988
extern "C" ARM void ConnectToDataTransferServer_ov031_02210988(void) {
	unsigned char remoteAddress[8];

	void* hostName = &gDefaultServerHostName_ov031_022499f8;
	int port = 0xd68f;
	int presetHostName = gDataTransferConnection_ov031_0224e588->pPresetHostName_20_;
	if (presetHostName != 0) {
		hostName = (void*)presetHostName;
	} else if (IsUsableHostName_ov031_02210f24(gDataTransferConnection_ov031_0224e588->serviceHostName_48_)) {
		hostName = (char*)gDataTransferConnection_ov031_0224e588 + 0x48;
	}

	int presetPort = gDataTransferConnection_ov031_0224e588->presetPort_24_;
	if (presetPort != 0) port = presetPort;

	if (gDataTransferConnection_ov031_0224e588->request_4_ == 2) {
		SetDataTransferConnectionState_ov031_022103dc((void*)5);
		return;
	}

	if (!ResolveRemoteAddress_ov031_02210f78((int)hostName, port, remoteAddress)) {
		AbortDataTransferConnection_ov031_02210358(5, 5 - 0x23);
		EndDataTransferConnectRequest_ov031_022103f8((void*)5);
		return;
	}

	if (gDataTransferConnection_ov031_0224e588->request_4_ == 2) {
		SetDataTransferConnectionState_ov031_022103dc((void*)5);
		return;
	}

	int socket = CreateSocket_ov031_022071d8(2, 1, 0);
	if (socket < 0) {
		AbortDataTransferConnection_ov031_02210358(5, 5 - 0x37);
		EndDataTransferConnectRequest_ov031_022103f8((void*)5);
		return;
	}
	gDataTransferConnection_ov031_0224e588->pSocket_1b8_ = socket;

	if (gDataTransferConnection_ov031_0224e588->request_4_ == 2) {
		SetDataTransferConnectionState_ov031_022103dc((void*)5);
		return;
	}

	int sslResult = SetSocketSSLConnection_ov031_022078f0((struct Struct_ov031_022078f0*)gDataTransferConnection_ov031_0224e588->pSocket_1b8_, (char*)gDataTransferConnection_ov031_0224e588 + 0x1d4);
	if (sslResult < 0) {
		AbortDataTransferConnection_ov031_02210358(5, 5 - 0x37);
		EndDataTransferConnectRequest_ov031_022103f8((void*)5);
		return;
	}

	if (gDataTransferConnection_ov031_0224e588->request_4_ == 2) {
		SetDataTransferConnectionState_ov031_022103dc((void*)5);
		return;
	}

	int connectResult = ConnectSocket_ov031_02207230((void*)gDataTransferConnection_ov031_0224e588->pSocket_1b8_, (struct Struct_ov031_02207230*)remoteAddress);
	if (connectResult < 0) {
		AbortDataTransferConnection_ov031_02210358(6, 6 - 0x42);
		EndDataTransferConnectRequest_ov031_022103f8((void*)5);
		return;
	}
	SetDataTransferConnectionState_ov031_022103dc((void*)6);
}
