#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov027_021e3424 {
	unsigned char unknown_0_[4];
	void* pReceiveBuffer_4_;
};

extern Struct_ov027_021e3424 gMultibootFragmentReceiver_ov027_021e3424;

// USA: InitMultibootFragmentBuffer_ov027_021dd5d4
extern "C" ARM void InitMultibootFragmentBuffer_ov027_021dd5d4(void* receiveBuffer) {
	gMultibootFragmentReceiver_ov027_021e3424.pReceiveBuffer_4_ = receiveBuffer;
	VectorizedMemset(receiveBuffer, 0, 0x21c);
}
