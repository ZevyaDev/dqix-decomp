#include <globaldefs.h>

extern "C" void GatherRandomSeed_020c9b10(void* seed);
extern "C" void MixSeedIntoRandomPool_ov031_02209e28(void* seed, int length);
extern "C" ARM int HasDataTransferError_ov031_02211848(void);

struct Struct_ov031_02211138 {
	int state_0_;
	unsigned char unknown_4_[0xc];
	int isRequestPending_10_;
	unsigned char unknown_14_[0x1c];
	int isRequestFinished_30_;
	int isRequestSuccessful_34_;
	int resultValue_38_;
	unsigned char unknown_3c_[0x4];
	void (*pCallback_40_)(void*, void*, int);
	int callbackData_44_;
};

extern Struct_ov031_02211138* gDataTransferSession_ov031_0224e590;

// USA: UpdateDataTransferSession_ov031_02211138
extern "C" ARM void UpdateDataTransferSession_ov031_02211138(void) {
	unsigned int seed[0x20 / 4];
	GatherRandomSeed_020c9b10(seed);
	MixSeedIntoRandomPool_ov031_02209e28(seed, 0x20);
	if (HasDataTransferError_ov031_02211848()) return;

	Struct_ov031_02211138* session = gDataTransferSession_ov031_0224e590;
	if (session == NULL) return;
	if (session->state_0_ != 2) return;
	if (session->isRequestPending_10_ == 0 || session->isRequestFinished_30_ == 0) return;

	session->isRequestPending_10_ = 0;
	gDataTransferSession_ov031_0224e590->isRequestFinished_30_ = 0;
	session = gDataTransferSession_ov031_0224e590;
	void (*callback)(void*, void*, int) = session->pCallback_40_;
	if (callback == NULL) return;
	callback((void*)session->isRequestSuccessful_34_, (void*)session->resultValue_38_, session->callbackData_44_);
}
