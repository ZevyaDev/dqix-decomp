#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"
#include "NitroSDK/Timing.h"

struct Struct_ov031_0224e3b8_3 {
	char unknown_0_[0x20];
	char masterSecret_20_[0x30];
	int lastUsedTime_50_;
	int serverAddress_54_;
	unsigned short serverPort_58_;
	unsigned char isInUse_5a_;
	char unknown_5b_[0x5c - 0x5b];
};

extern Struct_ov031_0224e3b8_3 gSSLSessionCache_ov031_0224e3b8[4];

// USA: StoreSSLSession_ov031_02207b44
extern "C" ARM void StoreSSLSession_ov031_02207b44(void* sslConnection, int serverAddress, int serverPort) {
	int i;
	Struct_ov031_0224e3b8_3* replacedEntry;
	unsigned int largestAge;
	int priorState;
	unsigned int currentTime;
	Struct_ov031_0224e3b8_3* candidateEntry;
	priorState = DisableIRQInterrupts();
	currentTime = (unsigned int)(GetCurrentTimestamp() >> 16);
	replacedEntry = gSSLSessionCache_ov031_0224e3b8;
	largestAge = 0;
	i = 0;
	candidateEntry = replacedEntry;
	do {
		if (candidateEntry->isInUse_5a_ != 0 && serverAddress != 0 && serverAddress == candidateEntry->serverAddress_54_ && serverPort != 0 && serverPort == candidateEntry->serverPort_58_) {
			replacedEntry = candidateEntry;
			break;
		}
		if (largestAge != 0xffffffffu) {
			if (candidateEntry->isInUse_5a_ == 0) {
				largestAge = 0xffffffffu;
				replacedEntry = candidateEntry;
			} else {
				unsigned int entryAge = currentTime - (unsigned int)candidateEntry->lastUsedTime_50_;
				if (entryAge > largestAge) {
					largestAge = entryAge;
					replacedEntry = candidateEntry;
				}
			}
		}
		i++;
		candidateEntry++;
	} while (i < 4);
	VectorizedInvertedMemcpy((char*)sslConnection + 0x74, replacedEntry, 0x20);
	VectorizedInvertedMemcpy(sslConnection, (char*)replacedEntry + 0x20, 0x30);
	replacedEntry->lastUsedTime_50_ = (int)currentTime;
	replacedEntry->isInUse_5a_ = 1;
	replacedEntry->serverAddress_54_ = serverAddress;
	replacedEntry->serverPort_58_ = serverPort;
	SetIRQInterruptState(priorState);
}
