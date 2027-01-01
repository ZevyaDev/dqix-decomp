#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

struct Struct_ov031_0224e3b8 {
	char unknown_0_[0x20];
	char masterSecret_20_[0x30];
	char unknown_50_[0x54 - 0x50];
	int serverAddress_54_;
	unsigned short serverPort_58_;
	unsigned char isInUse_5a_;
	char unknown_5b_[0x5c - 0x5b];
};

extern Struct_ov031_0224e3b8 gSSLSessionCache_ov031_0224e3b8[4];


// USA: RestoreSSLSessionByID_ov031_02207a10
extern "C" ARM void RestoreSSLSessionByID_ov031_02207a10(void* sslConnection) {
	int i;
	int priorState;
	Struct_ov031_0224e3b8* candidateEntry;
	priorState = DisableIRQInterrupts();
	*(unsigned char*)((char*)sslConnection + 0x30) = 0;
	candidateEntry = gSSLSessionCache_ov031_0224e3b8;
	i = 0;
	do {
		if (candidateEntry->isInUse_5a_ != 0 && candidateEntry->serverAddress_54_ == 0 && candidateEntry->serverPort_58_ == 0) {
			if (memcmp(candidateEntry, (char*)sslConnection + 0x74, 0x20) == 0) {
				VectorizedInvertedMemcpy(candidateEntry->masterSecret_20_, sslConnection, 0x30);
				*(unsigned char*)((char*)sslConnection + 0x30) = 1;
				break;
			}
		}
		i++;
		candidateEntry++;
	} while (i < 4);
	SetIRQInterruptState(priorState);
}
