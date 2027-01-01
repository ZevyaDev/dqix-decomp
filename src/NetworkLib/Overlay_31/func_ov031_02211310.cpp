#include <globaldefs.h>

extern "C" int CanQueueDataTransferRequest_ov031_02211484(int isWideRange, unsigned int arg1);
extern "C" void VectorizedMemset(void* dst, int value, unsigned int size);
extern "C" void* QueueDataTransferRequest_ov031_0220f518(void* request);

struct Struct_ov031_02211310 {
	char unknown_0_[0x10];
	int isRequestPending_10_;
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

// USA: QueueDataUploadRequest_ov031_02211310
extern "C" ARM int QueueDataUploadRequest_ov031_02211310(int arg0, int uploadData, int dataLength, int callback, int callbackData) {
	if (!CanQueueDataTransferRequest_ov031_02211484(0, (unsigned int)arg0)) {
		return 0;
	}
	Struct_ov031_02211310* session = gDataTransferSession_ov031_0224e590;
	VectorizedMemset((char*)session + 0x14, 0, 0x28);
	session = gDataTransferSession_ov031_0224e590;
	session->requestType_14_ = 3;
	session = gDataTransferSession_ov031_0224e590;
	session->unknown_18_ = arg0;
	session = gDataTransferSession_ov031_0224e590;
	session->pData_20_ = uploadData;
	session = gDataTransferSession_ov031_0224e590;
	session->dataLength_28_ = dataLength;
	session = gDataTransferSession_ov031_0224e590;
	session->pCallback_40_ = callback;
	session = gDataTransferSession_ov031_0224e590;
	session->callbackData_44_ = callbackData;
	session = gDataTransferSession_ov031_0224e590;
	if (!QueueDataTransferRequest_ov031_0220f518((char*)session + 0x14)) {
		return 0;
	}
	gDataTransferSession_ov031_0224e590->isRequestPending_10_ = 1;
	return 1;
}
