#include <globaldefs.h>

extern "C" void DecryptPreMasterSecret_ov031_02208c14(void* preMasterSecret, void* encryptedSecret, int privateKey);
extern "C" void DeriveMasterSecret_ov031_02208ef0(void* sslConnection);
extern "C" void StoreSSLSession_ov031_02207b44(void* sslConnection, int serverAddress, int serverPort);
extern "C" void DeriveSSLRecordKeys_ov031_02208f50(void* sslConnection);

// USA: ProcessEncryptedPreMasterSecret_ov031_0220911c
extern "C" ARM void ProcessEncryptedPreMasterSecret_ov031_0220911c(void* sslConnection, void* encryptedSecret) {
	DecryptPreMasterSecret_ov031_02208c14(sslConnection, encryptedSecret, *(int*)((char*)sslConnection + 0x81c));
	DeriveMasterSecret_ov031_02208ef0(sslConnection);
	StoreSSLSession_ov031_02207b44(sslConnection, 0, 0);
	DeriveSSLRecordKeys_ov031_02208f50(sslConnection);
	*(unsigned char*)((char*)sslConnection + 0x455) = 5;
}
