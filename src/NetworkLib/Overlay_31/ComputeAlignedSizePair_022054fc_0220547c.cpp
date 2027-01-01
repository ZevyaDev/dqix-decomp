#include <globaldefs.h>

extern "C" unsigned int RoundUpToMultipleOfFour_ov031_022070bc(unsigned int size);

struct Struct_ov031_022054fc {
	unsigned short stackSize_0_;
	unsigned char unknown_2_;
	unsigned char queueCapacity_3_;
};
extern "C" ARM int CalculateWorkerMemorySize_ov031_022054fc(Struct_ov031_022054fc* workerSettings);

struct Struct_ov031_0220547c {
	char unknown_0_[0x2];
	unsigned short receiveBufferSize_2_;
	char unknown_4_[0x2];
	unsigned short packetBufferSize_6_;
	unsigned short unknown_8_;
	unsigned short pendingSendBufferSize_a_;
	unsigned short sendRingBufferSize_c_;
	char unknown_e_[0x2];
	Struct_ov031_022054fc receiveWorkerSettings_10_;
	Struct_ov031_022054fc sendWorkerSettings_14_;
};

// USA: func_ov031_0220547c
extern "C" ARM int func_ov031_0220547c(Struct_ov031_0220547c* arg0) {
	int var0 = 0x80;
	if (arg0->receiveBufferSize_2_ != 0) {
		var0 += 0x114;
		var0 += RoundUpToMultipleOfFour_ov031_022070bc(arg0->receiveBufferSize_2_);
		var0 += RoundUpToMultipleOfFour_ov031_022070bc(arg0->unknown_8_);
		var0 += CalculateWorkerMemorySize_ov031_022054fc(&arg0->receiveWorkerSettings_10_);
	}
	if (arg0->packetBufferSize_6_ != 0) {
		var0 += 0x110;
		var0 += RoundUpToMultipleOfFour_ov031_022070bc(arg0->packetBufferSize_6_);
		var0 += RoundUpToMultipleOfFour_ov031_022070bc(arg0->pendingSendBufferSize_a_);
		var0 += RoundUpToMultipleOfFour_ov031_022070bc(arg0->sendRingBufferSize_c_);
		var0 += CalculateWorkerMemorySize_ov031_022054fc(&arg0->sendWorkerSettings_14_);
	}
	return var0;
}
