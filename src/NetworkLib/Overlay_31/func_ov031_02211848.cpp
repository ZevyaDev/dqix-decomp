#include <globaldefs.h>

extern void* gDataTransferError_ov031_0224e598;

// USA: HasDataTransferError_ov031_02211848
extern "C" ARM int HasDataTransferError_ov031_02211848(void) {
	return gDataTransferError_ov031_0224e598 != NULL;
}
