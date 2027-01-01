#include <globaldefs.h>

struct Struct_ov031_02211b28 {
	int signature_0_;
	int size_4_;
};

// USA: WriteNetworkAllocationHeader_ov031_02211b28
extern "C" ARM void* WriteNetworkAllocationHeader_ov031_02211b28(Struct_ov031_02211b28* allocationStart, int size) {
	allocationStart->signature_0_ = 0x4457434d;
	allocationStart->size_4_ = size;
	return (char*)allocationStart + 0x20;
}
