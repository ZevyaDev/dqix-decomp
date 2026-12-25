#include <globaldefs.h>


extern "C" void* EnqueueValue_020c7e0c(void* queue, int value, int flags);
extern void* gDataTransferWorker_ov031_0224e580;

struct Struct_ov031_0220f518 { char unknown_0_[0x1c]; int isFinished_1c_; int isSuccessful_20_; int resultValue_24_; };

// USA: QueueDataTransferRequest_ov031_0220f518
extern "C" ARM void* QueueDataTransferRequest_ov031_0220f518(struct Struct_ov031_0220f518* request) {
	if (request) {
		request->isFinished_1c_ = 0;
		request->isSuccessful_20_ = 0;
		request->resultValue_24_ = 0;
	}
	void* worker = gDataTransferWorker_ov031_0224e580;
	if (worker == NULL) return NULL;
	return EnqueueValue_020c7e0c(worker, (int)request, 0);
}
