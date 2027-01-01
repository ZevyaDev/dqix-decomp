#include <globaldefs.h>

struct Struct_ov031_0224e5c4_5 {
	unsigned int unknown_0_;
	unsigned int unknown_4_;
	unsigned int unknown_8_;
	void* pConnectionControl_c_;
	unsigned int unknown_10_;
};

extern Struct_ov031_0224e5c4_5 gWifiConnectionBuffers_ov031_0224e5c4;

struct Struct_ov031_02213270 {
	unsigned int unknown_0_;
	int (*pFree_4_)(unsigned int, int, int);
	unsigned char allocatedBufferFlags_8_;
};

extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int);

// USA: FreeWifiConnectionBufferIfAllocated_ov031_02213270
extern "C" ARM void FreeWifiConnectionBufferIfAllocated_ov031_02213270(unsigned int bufferFlag, int buffer, int bufferSize) {
	struct Struct_ov031_02213270* connectionControl = (struct Struct_ov031_02213270*)GetWifiConnectionBuffer_ov031_022133f8(1);
	if (connectionControl == NULL) return;
	if (!(connectionControl->allocatedBufferFlags_8_ & bufferFlag)) return;
	connectionControl->allocatedBufferFlags_8_ &= ~bufferFlag;
	connectionControl->pFree_4_(bufferFlag, buffer, bufferSize);
	if (bufferFlag == 1) {
		gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_ = NULL;
	}
}
