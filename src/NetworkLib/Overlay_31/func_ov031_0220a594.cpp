#include <globaldefs.h>

struct Struct_ov031_0220a594_2 {
	unsigned char unknown_0_[0x456];
	unsigned char hasApplicationData_456_;
	unsigned char unknown_457_[0x824 - 0x456 - 1];
	void* pRecordBuffer_824_;
	int recordLength_828_;
	int recordOffset_82c_;
};
struct Struct_ov031_0220a594 { unsigned char unknown_0_[0xc]; Struct_ov031_0220a594_2* pSSLConnection_c_; };

extern "C" ARM int ReceiveExactTCPBytes_ov031_02209840(void* destination, int remainingLength, void* connection);
extern "C" void ProcessSSLRecord_ov031_022098d8(Struct_ov031_0220a594_2* sslConnection, void* record);
extern "C" int ReceiveAndProcessSSLRecord_ov031_02209b58(Struct_ov031_0220a594* connection);
extern void* gIPStackFreeFunction_ov031_0224c9c0;

// USA: GetReceivedSSLBytes_ov031_0220a594
extern "C" ARM void* GetReceivedSSLBytes_ov031_0220a594(int* outLength, Struct_ov031_0220a594* connection) {
	Struct_ov031_0220a594_2* sslConnection = connection->pSSLConnection_c_;
	if (sslConnection->pRecordBuffer_824_ != NULL && sslConnection->hasApplicationData_456_ == 0) {
		int recordOffset = sslConnection->recordOffset_82c_;
		int recordLength = sslConnection->recordLength_828_;
		int receiveResult = ReceiveExactTCPBytes_ov031_02209840((char*)sslConnection->pRecordBuffer_824_ + recordOffset, recordLength - recordOffset, connection);
		if (receiveResult != 0) {
			void (*freeFunction)(void*) = *(void (**)(void*))&gIPStackFreeFunction_ov031_0224c9c0;
			freeFunction(sslConnection->pRecordBuffer_824_);
			sslConnection->pRecordBuffer_824_ = NULL;
			*outLength = 0;
			return NULL;
		}
		ProcessSSLRecord_ov031_022098d8(sslConnection, sslConnection->pRecordBuffer_824_);
		if (sslConnection->hasApplicationData_456_ == 0) {
			sslConnection->pRecordBuffer_824_ = NULL;
		}
	}
	if (sslConnection->pRecordBuffer_824_ == NULL) {
		while (1) {
			int sslState = ReceiveAndProcessSSLRecord_ov031_02209b58(connection);
			if (sslState == 9) {
				*outLength = 0;
				return NULL;
			}
			if (sslConnection->pRecordBuffer_824_ != NULL) break;
		}
	}
	*outLength = sslConnection->recordLength_828_ - sslConnection->recordOffset_82c_;
	return (char*)sslConnection->pRecordBuffer_824_ + sslConnection->recordOffset_82c_;
}
