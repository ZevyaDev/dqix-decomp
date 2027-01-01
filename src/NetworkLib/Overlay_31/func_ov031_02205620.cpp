#include <globaldefs.h>

extern "C" int RoundUpToMultipleOfFour_ov031_022070bc(int size);

struct Struct_ov031_02205620 {
	int bufferSize_0_;
	int pBuffer_4_;
};

// USA: AssignSocketBufferMemory_ov031_02205620
extern "C" ARM int AssignSocketBufferMemory_ov031_02205620(int nextFreeAddress, struct Struct_ov031_02205620* buffer, int bufferSize) {
	buffer->pBuffer_4_ = bufferSize ? nextFreeAddress : 0;
	buffer->bufferSize_0_ = bufferSize;
	return nextFreeAddress + RoundUpToMultipleOfFour_ov031_022070bc(bufferSize);
}
