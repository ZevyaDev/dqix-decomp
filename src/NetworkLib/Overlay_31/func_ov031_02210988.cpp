#include <globaldefs.h>

extern "C" void AbortDataTransferConnection_ov031_02210358(int errorKind, int errorCode);
extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);
extern "C" int func_ov031_02210f24(const char* arg0);
extern "C" int func_ov031_02210f78(int arg0, int arg1, void* arg2);
extern "C" ARM void EndDataTransferConnectRequest_ov031_022103f8(void* state);
extern "C" int CreateSocket_ov031_022071d8(int addressType, int socketKind, int arg2);
struct Struct_ov031_022078f0;
extern "C" ARM int SetSocketSSLConnection_ov031_022078f0(struct Struct_ov031_022078f0* socket, void* sslConnection);
struct Struct_ov031_02207230;
extern "C" int ConnectSocket_ov031_02207230(void* socket, struct Struct_ov031_02207230* remoteAddress);

struct Struct_ov031_02210988 {
	char unknown_0_[0x4];
	int unknown_4_;
	char unknown_8_[0x20 - 0x8];
	int unknown_20_;
	unsigned short unknown_24_;
	char unknown_26_[0x48 - 0x26];
	char unknown_48_[1];
	char unknown_49_[0x1b8 - 0x49];
	int pSocket_1b8_;
	char unknown_1bc_[0x1d4 - 0x1bc];
};
extern Struct_ov031_02210988* gDataTransferConnection_ov031_0224e588;
extern void* gDefaultServerHostName_ov031_022499f8;

// USA: func_ov031_02210988
extern "C" ARM void func_ov031_02210988(void) {
	unsigned char var0[8];

	void* var1 = &gDefaultServerHostName_ov031_022499f8;
	int var2 = 0xd68f;
	int var3 = gDataTransferConnection_ov031_0224e588->unknown_20_;
	if (var3 != 0) {
		var1 = (void*)var3;
	} else if (func_ov031_02210f24(gDataTransferConnection_ov031_0224e588->unknown_48_)) {
		var1 = (char*)gDataTransferConnection_ov031_0224e588 + 0x48;
	}

	int var4 = gDataTransferConnection_ov031_0224e588->unknown_24_;
	if (var4 != 0) var2 = var4;

	if (gDataTransferConnection_ov031_0224e588->unknown_4_ == 2) {
		SetDataTransferConnectionState_ov031_022103dc((void*)5);
		return;
	}

	if (!func_ov031_02210f78((int)var1, var2, var0)) {
		AbortDataTransferConnection_ov031_02210358(5, 5 - 0x23);
		EndDataTransferConnectRequest_ov031_022103f8((void*)5);
		return;
	}

	if (gDataTransferConnection_ov031_0224e588->unknown_4_ == 2) {
		SetDataTransferConnectionState_ov031_022103dc((void*)5);
		return;
	}

	int var5 = CreateSocket_ov031_022071d8(2, 1, 0);
	if (var5 < 0) {
		AbortDataTransferConnection_ov031_02210358(5, 5 - 0x37);
		EndDataTransferConnectRequest_ov031_022103f8((void*)5);
		return;
	}
	gDataTransferConnection_ov031_0224e588->pSocket_1b8_ = var5;

	if (gDataTransferConnection_ov031_0224e588->unknown_4_ == 2) {
		SetDataTransferConnectionState_ov031_022103dc((void*)5);
		return;
	}

	int var6 = SetSocketSSLConnection_ov031_022078f0((struct Struct_ov031_022078f0*)gDataTransferConnection_ov031_0224e588->pSocket_1b8_, (char*)gDataTransferConnection_ov031_0224e588 + 0x1d4);
	if (var6 < 0) {
		AbortDataTransferConnection_ov031_02210358(5, 5 - 0x37);
		EndDataTransferConnectRequest_ov031_022103f8((void*)5);
		return;
	}

	if (gDataTransferConnection_ov031_0224e588->unknown_4_ == 2) {
		SetDataTransferConnectionState_ov031_022103dc((void*)5);
		return;
	}

	int var7 = ConnectSocket_ov031_02207230((void*)gDataTransferConnection_ov031_0224e588->pSocket_1b8_, (struct Struct_ov031_02207230*)var0);
	if (var7 < 0) {
		AbortDataTransferConnection_ov031_02210358(6, 6 - 0x42);
		EndDataTransferConnectRequest_ov031_022103f8((void*)5);
		return;
	}
	SetDataTransferConnectionState_ov031_022103dc((void*)6);
}
