#include <globaldefs.h>

struct Struct_ov031_02211484 {
	int state_0_;
	char unknown_4_[0xc];
	int isRequestPending_10_;
};

extern Struct_ov031_02211484* gDataTransferSession_ov031_0224e590;

// USA: CanQueueDataTransferRequest_ov031_02211484
extern "C" ARM int CanQueueDataTransferRequest_ov031_02211484(int isWideRange, unsigned int arg1) {
	Struct_ov031_02211484* session = gDataTransferSession_ov031_0224e590;
	if (session == NULL) return 0;
	if (session->state_0_ != 2) return 0;
	if (session->isRequestPending_10_ != 0) return 0;
	if (isWideRange) {
		if (arg1 < 1 || arg1 > 0xff) return 0;
	} else {
		if (arg1 < 1 || arg1 > 0xf) return 0;
	}
	return 1;
}
