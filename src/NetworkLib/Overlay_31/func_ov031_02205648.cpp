#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_022054fc {
	unsigned short stackSize_0_;
	unsigned char contextPriority_2_;
	unsigned char queueCapacity_3_;
};

struct ValueQueue_ov031_0224e204 {
	int unknown_0_; int unknown_4_; int unknown_8_; int unknown_c_;
	int unknown_10_; int unknown_14_; int unknown_18_; int unknown_1c_;
};

struct Struct_01ffd34c;

extern "C" int CalculateWorkerMemorySize_ov031_022054fc(Struct_ov031_022054fc* workerSettings);
extern "C" void InitValueQueue_020c7de4(ValueQueue_ov031_0224e204* queue, int entries, int capacity);
struct Mutex;
void ZeroInitializeMutex(Mutex*);
void PopulateContext(ProcessorContext*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
void MarkContextReadyAndSwitch(ProcessorContext* context);
extern "C" void func_ov031_022052b4(void);

// USA: StartSocketWorker_ov031_02205648
extern "C" ARM int StartSocketWorker_ov031_02205648(int queueEntries, void* worker, Struct_ov031_022054fc* workerSettings) {
	int workerMemorySize = CalculateWorkerMemorySize_ov031_022054fc(workerSettings);
	InitValueQueue_020c7de4((ValueQueue_ov031_0224e204*)worker, queueEntries, workerSettings->queueCapacity_3_);
	ZeroInitializeMutex((Mutex*)((char*)worker + 0xe0));
	PopulateContext((ProcessorContext*)((char*)worker + 0x20), (unsigned int)func_ov031_022052b4, (unsigned int)worker, queueEntries + workerMemorySize, workerSettings->stackSize_0_, workerSettings->contextPriority_2_);
	MarkContextReadyAndSwitch((ProcessorContext*)((char*)worker + 0x20));
	return queueEntries + workerMemorySize;
}
