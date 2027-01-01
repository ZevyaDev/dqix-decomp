#include <globaldefs.h>

extern "C" unsigned int RoundUpToMultipleOfFour_ov031_022070bc(unsigned int size);

struct Struct_ov031_022054fc {
	unsigned short stackSize_0_;
	unsigned char contextPriority_2_;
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

// USA: CalculateSocketMemorySize_ov031_0220547c
extern "C" ARM int CalculateSocketMemorySize_ov031_0220547c(Struct_ov031_0220547c* socketSettings) {
	int socketSize = 0x80;
	if (socketSettings->receiveBufferSize_2_ != 0) {
		socketSize += 0x114;
		socketSize += RoundUpToMultipleOfFour_ov031_022070bc(socketSettings->receiveBufferSize_2_);
		socketSize += RoundUpToMultipleOfFour_ov031_022070bc(socketSettings->unknown_8_);
		socketSize += CalculateWorkerMemorySize_ov031_022054fc(&socketSettings->receiveWorkerSettings_10_);
	}
	if (socketSettings->packetBufferSize_6_ != 0) {
		socketSize += 0x110;
		socketSize += RoundUpToMultipleOfFour_ov031_022070bc(socketSettings->packetBufferSize_6_);
		socketSize += RoundUpToMultipleOfFour_ov031_022070bc(socketSettings->pendingSendBufferSize_a_);
		socketSize += RoundUpToMultipleOfFour_ov031_022070bc(socketSettings->sendRingBufferSize_c_);
		socketSize += CalculateWorkerMemorySize_ov031_022054fc(&socketSettings->sendWorkerSettings_14_);
	}
	return socketSize;
}
