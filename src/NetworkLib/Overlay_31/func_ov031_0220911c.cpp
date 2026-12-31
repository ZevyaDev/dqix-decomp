#include <globaldefs.h>

extern "C" void DecryptPreMasterSecret_ov031_02208c14(void* preMasterSecret, void* encryptedSecret, int privateKey);
extern "C" void DeriveMasterSecret_ov031_02208ef0(void* sslConnection);
extern "C" void StoreSSLSession_ov031_02207b44(void* sslConnection, int serverAddress, int serverPort);
extern "C" void DeriveSSLRecordKeys_ov031_02208f50(void* sslConnection);

// USA: func_ov031_0220911c
extern "C" ARM void func_ov031_0220911c(void* arg0, void* arg1) {
	DecryptPreMasterSecret_ov031_02208c14(arg0, arg1, *(int*)((char*)arg0 + 0x81c));
	DeriveMasterSecret_ov031_02208ef0(arg0);
	StoreSSLSession_ov031_02207b44(arg0, 0, 0);
	DeriveSSLRecordKeys_ov031_02208f50(arg0);
	*(unsigned char*)((char*)arg0 + 0x455) = 5;
}
