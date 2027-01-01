#include <globaldefs.h>

struct Struct_ov031_0220a474_2 {
	unsigned char unknown_0_[0x30];
	unsigned char hasSessionID_30_;
	unsigned char isSessionResumed_31_;
	unsigned char unknown_32_[0x455 - 0x32];
	unsigned char sslState_455_;
};

struct Struct_ov031_0220a474 {
	unsigned char unknown_0_[0xc];
	Struct_ov031_0220a474_2* pSSLConnection_c_;
	unsigned char unknown_10_[0x18 - 0x10];
	unsigned short remotePort_18_;
	int remoteIPAddress_1c_;
};

extern "C" void SendSSLClientHello_ov031_02209ff0(Struct_ov031_0220a474* connection);
extern "C" int ReceiveAndProcessSSLRecord_ov031_02209b58(Struct_ov031_0220a474* connection);
extern "C" void DeriveSSLRecordKeys_ov031_02208f50(Struct_ov031_0220a474_2* sslConnection);
extern "C" ARM int ReceiveCipherStartAndHandshakeHashes_ov031_0220a444(int connection);
extern "C" void SendCipherStartAndHandshakeHashes_ov031_02209e98(Struct_ov031_0220a474* connection);
extern "C" void func_ov031_0220a184(Struct_ov031_0220a474* arg0);
extern "C" ARM void DeriveMasterSecret_ov031_02208ef0(void* sslConnection);
extern "C" void StoreSSLSession_ov031_02207b44(void* sslConnection, int serverAddress, int serverPort);

// USA: PerformSSLHandshake_ov031_0220a474
extern "C" ARM int PerformSSLHandshake_ov031_0220a474(Struct_ov031_0220a474* connection) {
	Struct_ov031_0220a474_2* sslConnection = connection->pSSLConnection_c_;
	SendSSLClientHello_ov031_02209ff0(connection);
	int sslState;
	do {
		sslState = ReceiveAndProcessSSLRecord_ov031_02209b58(connection);
		if (sslState == 9) return 1;
		if (sslState == 4) break;
	} while (sslConnection->isSessionResumed_31_ == 0);

	if (sslConnection->isSessionResumed_31_ != 0) {
		DeriveSSLRecordKeys_ov031_02208f50(sslConnection);
		if (ReceiveCipherStartAndHandshakeHashes_ov031_0220a444((int)connection) != 0) return 1;
		SendCipherStartAndHandshakeHashes_ov031_02209e98(connection);
	} else {
		func_ov031_0220a184(connection);
		DeriveMasterSecret_ov031_02208ef0(sslConnection);
		if (sslConnection->hasSessionID_30_ != 0) {
			StoreSSLSession_ov031_02207b44(sslConnection, connection->remoteIPAddress_1c_, connection->remotePort_18_);
		}
		DeriveSSLRecordKeys_ov031_02208f50(sslConnection);
		SendCipherStartAndHandshakeHashes_ov031_02209e98(connection);
		if (ReceiveCipherStartAndHandshakeHashes_ov031_0220a444((int)connection) != 0) return 1;
	}
	sslConnection->sslState_455_ = 8;
	return 0;
}
