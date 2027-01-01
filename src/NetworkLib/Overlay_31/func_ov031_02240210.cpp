#include <globaldefs.h>

struct Struct_ov031_02240210 {
	struct Struct_ov031_02240210* pPrevious_0_;
	struct Struct_ov031_02240210* pNext_4_;
	int unknown_8_;
	void* pRequest_c_;
	int unknown_10_;
};

extern struct Struct_ov031_02240210* volatile data_ov031_02290fdc;
extern "C" void (* volatile gHTTPFreeFunction_ov031_02290fc8)(void*);
extern "C" void* func_ov031_022401b8(void* arg0);

struct Struct_ov031_02240210_2 {
	char unknown_0_[0x2c];
	void* pCallbackUserdata_2c_;
	void* pResponse_30_;
	char unknown_34_[0x3c - 0x34];
	void* pCallback_3c_;
};

extern "C" int FreeHTTPRequest_ov031_02240e70(void* request);

// USA: CancelQueuedHTTPRequest_ov031_02240210
extern "C" ARM int CancelQueuedHTTPRequest_ov031_02240210(void* requestId) {
	int isFound = 0;
	struct Struct_ov031_02240210* queueEntry = (struct Struct_ov031_02240210*)func_ov031_022401b8(requestId);
	if (queueEntry == NULL) {
		goto done;
	}
	struct Struct_ov031_02240210* firstEntry = data_ov031_02290fdc;
	if (firstEntry != firstEntry->pPrevious_0_) {
		queueEntry->pPrevious_0_->pNext_4_ = queueEntry->pNext_4_;
		queueEntry->pNext_4_->pPrevious_0_ = queueEntry->pPrevious_0_;
		if (data_ov031_02290fdc == queueEntry) {
			data_ov031_02290fdc = queueEntry->pNext_4_;
		}
	} else {
		data_ov031_02290fdc = NULL;
	}
	{
		struct Struct_ov031_02240210_2* request = (struct Struct_ov031_02240210_2*)queueEntry->pRequest_c_;
		void (*callback)(int, void*, void*) = (void (*)(int, void*, void*))request->pCallback_3c_;
		void* response = request->pResponse_30_;
		void* callbackUserdata = request->pCallbackUserdata_2c_;
		FreeHTTPRequest_ov031_02240e70(request);
		gHTTPFreeFunction_ov031_02290fc8(queueEntry);
		callback(8, response, callbackUserdata);
	}
	isFound = 1;
done:
	return isFound;
}
