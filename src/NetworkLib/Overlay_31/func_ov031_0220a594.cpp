#include <globaldefs.h>

struct Struct_ov031_0220a594_2 {
	unsigned char unknown_0_[0x456];
	unsigned char unknown_456_;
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

// USA: func_ov031_0220a594
extern "C" ARM void* func_ov031_0220a594(int* arg0, Struct_ov031_0220a594* arg1) {
	Struct_ov031_0220a594_2* var0 = arg1->pSSLConnection_c_;
	if (var0->pRecordBuffer_824_ != NULL && var0->unknown_456_ == 0) {
		int var1 = var0->recordOffset_82c_;
		int var2 = var0->recordLength_828_;
		int var3 = ReceiveExactTCPBytes_ov031_02209840((char*)var0->pRecordBuffer_824_ + var1, var2 - var1, arg1);
		if (var3 != 0) {
			void (*var4)(void*) = *(void (**)(void*))&gIPStackFreeFunction_ov031_0224c9c0;
			var4(var0->pRecordBuffer_824_);
			var0->pRecordBuffer_824_ = NULL;
			*arg0 = 0;
			return NULL;
		}
		ProcessSSLRecord_ov031_022098d8(var0, var0->pRecordBuffer_824_);
		if (var0->unknown_456_ == 0) {
			var0->pRecordBuffer_824_ = NULL;
		}
	}
	if (var0->pRecordBuffer_824_ == NULL) {
		while (1) {
			int var5 = ReceiveAndProcessSSLRecord_ov031_02209b58(arg1);
			if (var5 == 9) {
				*arg0 = 0;
				return NULL;
			}
			if (var0->pRecordBuffer_824_ != NULL) break;
		}
	}
	*arg0 = var0->recordLength_828_ - var0->recordOffset_82c_;
	return (char*)var0->pRecordBuffer_824_ + var0->recordOffset_82c_;
}
