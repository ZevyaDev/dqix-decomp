#include <globaldefs.h>

extern "C" int CanQueueDataTransferRequest_ov031_02211484(int isWideRange, unsigned int arg1);
extern "C" void VectorizedMemset(void* dst, int value, unsigned int size);
extern "C" void* QueueDataTransferRequest_ov031_0220f518(void* request);

struct Struct_ov031_02211310 {
	char unknown_0_[0x10];
	int unknown_10_;
	int requestType_14_;
	int unknown_18_;
	char unknown_1c_[4];
	int pData_20_;
	char unknown_24_[4];
	int dataLength_28_;
	char unknown_2c_[0x14];
	int pCallback_40_;
	int callbackData_44_;
};
extern Struct_ov031_02211310* gDataTransferSession_ov031_0224e590;

// USA: func_ov031_02211310
extern "C" ARM int func_ov031_02211310(int arg0, int arg1, int arg2, int arg3, int arg4) {
	if (!CanQueueDataTransferRequest_ov031_02211484(0, (unsigned int)arg0)) {
		return 0;
	}
	Struct_ov031_02211310* var0 = gDataTransferSession_ov031_0224e590;
	VectorizedMemset((char*)var0 + 0x14, 0, 0x28);
	var0 = gDataTransferSession_ov031_0224e590;
	var0->requestType_14_ = 3;
	var0 = gDataTransferSession_ov031_0224e590;
	var0->unknown_18_ = arg0;
	var0 = gDataTransferSession_ov031_0224e590;
	var0->pData_20_ = arg1;
	var0 = gDataTransferSession_ov031_0224e590;
	var0->dataLength_28_ = arg2;
	var0 = gDataTransferSession_ov031_0224e590;
	var0->pCallback_40_ = arg3;
	var0 = gDataTransferSession_ov031_0224e590;
	var0->callbackData_44_ = arg4;
	var0 = gDataTransferSession_ov031_0224e590;
	if (!QueueDataTransferRequest_ov031_0220f518((char*)var0 + 0x14)) {
		return 0;
	}
	gDataTransferSession_ov031_0224e590->unknown_10_ = 1;
	return 1;
}
