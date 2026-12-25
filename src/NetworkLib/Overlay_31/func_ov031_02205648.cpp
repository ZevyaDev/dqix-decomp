#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_022054fc {
	unsigned short stackSize_0_;
	unsigned char unknown_2_;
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

// USA: func_ov031_02205648
extern "C" ARM int func_ov031_02205648(int arg0, void* arg1, Struct_ov031_022054fc* arg2) {
	int var0 = CalculateWorkerMemorySize_ov031_022054fc(arg2);
	InitValueQueue_020c7de4((ValueQueue_ov031_0224e204*)arg1, arg0, arg2->queueCapacity_3_);
	ZeroInitializeMutex((Mutex*)((char*)arg1 + 0xe0));
	PopulateContext((ProcessorContext*)((char*)arg1 + 0x20), (unsigned int)func_ov031_022052b4, (unsigned int)arg1, arg0 + var0, arg2->stackSize_0_, arg2->unknown_2_);
	MarkContextReadyAndSwitch((ProcessorContext*)((char*)arg1 + 0x20));
	return arg0 + var0;
}
