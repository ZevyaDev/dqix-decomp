#include <globaldefs.h>

extern "C" int RoundUpToMultipleOfFour_ov031_022070bc(int size);

struct Struct_ov031_022054fc {
	unsigned short stackSize_0_;
	unsigned char contextPriority_2_;
	unsigned char queueCapacity_3_;
};

// USA: CalculateWorkerMemorySize_ov031_022054fc
extern "C" ARM int CalculateWorkerMemorySize_ov031_022054fc(struct Struct_ov031_022054fc* workerSettings) {
	int queueSize = RoundUpToMultipleOfFour_ov031_022070bc(workerSettings->queueCapacity_3_ << 2);
	int alignedStackSize = RoundUpToMultipleOfFour_ov031_022070bc(workerSettings->stackSize_0_);
	return queueSize + alignedStackSize;
}
