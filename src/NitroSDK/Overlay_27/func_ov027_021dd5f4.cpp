#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov027_021e3424_2 {
	char unknown_0_[4];
	void *pReceiveBuffer_4_;
};

extern struct Struct_ov027_021e3424_2 gMultibootFragmentReceiver_ov027_021e3424;

// USA: ClearMultibootChildFragments_ov027_021dd5f4
extern "C" ARM void ClearMultibootChildFragments_ov027_021dd5f4(int childId) {
	void *receiveBuffer = gMultibootFragmentReceiver_ov027_021e3424.pReceiveBuffer_4_;
	if (receiveBuffer != NULL) {
		int childIndex = childId - 1;
		VectorizedMemset((char *)receiveBuffer + (childIndex << 5), 0, 0x1e);
		*(int *)((char *)gMultibootFragmentReceiver_ov027_021e3424.pReceiveBuffer_4_ + (childIndex << 2) + 0x1e0) = 0;
	}
}
