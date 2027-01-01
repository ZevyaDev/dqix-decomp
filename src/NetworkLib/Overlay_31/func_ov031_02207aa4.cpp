#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"
#include "NitroSDK/Timing.h"

struct Struct_ov031_0224e3b8_2 {
	char unknown_0_[0x20];
	char masterSecret_20_[0x30];
	int lastUsedTime_50_;
	int serverAddress_54_;
	unsigned short serverPort_58_;
	unsigned char isInUse_5a_;
	char unknown_5b_[0x5c - 0x5b];
};

extern Struct_ov031_0224e3b8_2 gSSLSessionCache_ov031_0224e3b8[4];

// USA: RestoreSSLSessionByServerAddress_ov031_02207aa4
extern "C" ARM void RestoreSSLSessionByServerAddress_ov031_02207aa4(void* sslConnection, int serverAddress, int serverPort) {
	int i;
	int priorState;
	Struct_ov031_0224e3b8_2* candidateEntry;
	priorState = DisableIRQInterrupts();
	*(unsigned char*)((char*)sslConnection + 0x30) = 0;
	candidateEntry = gSSLSessionCache_ov031_0224e3b8;
	i = 0;
	do {
		if (candidateEntry->isInUse_5a_ != 0 && candidateEntry->serverAddress_54_ == serverAddress && candidateEntry->serverPort_58_ == serverPort) {
			VectorizedInvertedMemcpy(candidateEntry, (char*)sslConnection + 0x74, 0x20);
			VectorizedInvertedMemcpy(candidateEntry->masterSecret_20_, sslConnection, 0x30);
			candidateEntry->lastUsedTime_50_ = (int)(GetCurrentTimestamp() >> 16);
			*(unsigned char*)((char*)sslConnection + 0x30) = 1;
			break;
		}
		i++;
		candidateEntry++;
	} while (i < 4);
	SetIRQInterruptState(priorState);
}
