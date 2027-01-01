#include <globaldefs.h>

struct Struct_ov031_02213230 { int (*pAllocate_0_)(int, void*); unsigned char unknown_4_[4]; unsigned char allocatedBufferFlags_8_; };
extern "C" Struct_ov031_02213230* GetWifiConnectionBuffer_ov031_022133f8(int);

// USA: AllocateWifiConnectionBuffer_ov031_02213230
extern "C" ARM int AllocateWifiConnectionBuffer_ov031_02213230(int bufferFlag, void* bufferSize) {
	Struct_ov031_02213230* connectionControl = GetWifiConnectionBuffer_ov031_022133f8(1);
	if (connectionControl->allocatedBufferFlags_8_ & bufferFlag) return 0;
	connectionControl->allocatedBufferFlags_8_ |= bufferFlag;
	return connectionControl->pAllocate_0_(bufferFlag, bufferSize);
}
