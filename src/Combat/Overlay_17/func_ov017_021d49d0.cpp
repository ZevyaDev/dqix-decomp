#include <globaldefs.h>

struct Struct_ov001_021538d4;
extern "C" void func_ov017_021d4a24(Struct_ov001_021538d4* arg0);

struct Struct_ov001_02165828 {
	int unknown_0_;
	int nativeCount_4_;
	unsigned char unknown_8_[4];
	int valueStackCapacity_c_;
	int pValueStack_10_;
	int pValueStackTop_14_;
	int pValueStackEnd_18_;
	unsigned char unknown_1c_[4];
	int callStackCapacity_20_;
	int pCallStack_24_;
	int pCallStackTop_28_;
	int pCallStackEnd_2c_;
	unsigned char unknown_30_[8];
	int pInstruction_38_;
	unsigned char unknown_3c_[4];
	int unknown_40_;
};

// USA: func_ov017_021d49d0
extern "C" ARM Struct_ov001_02165828* func_ov017_021d49d0(Struct_ov001_02165828* arg0) {
	arg0->pValueStackTop_14_ = arg0->pValueStack_10_;
	arg0->pValueStackEnd_18_ = arg0->pValueStack_10_;
	arg0->pCallStackTop_28_ = arg0->pCallStack_24_;
	arg0->pCallStackEnd_2c_ = arg0->pCallStack_24_;
	arg0->pInstruction_38_ = 0;
	arg0->nativeCount_4_ = 0;
	arg0->valueStackCapacity_c_ = 0;
	arg0->callStackCapacity_20_ = 0;
	arg0->unknown_40_ = 0;
	arg0->unknown_0_ = 1;
	func_ov017_021d4a24((Struct_ov001_021538d4*)arg0);
	return arg0;
}
