#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "std_library_functions.h"

struct Struct_ov031_0224e3b8_4 {
	char unknown_0_[0x5a];
	unsigned char isInUse_5a_;
	char unknown_5b_[0x5c - 0x5b];
};

extern Struct_ov031_0224e3b8_4 gSSLSessionCache_ov031_0224e3b8[4];


// USA: RemoveSSLSession_ov031_02207c30
extern "C" ARM void RemoveSSLSession_ov031_02207c30(void* sslConnection) {
	int i;
	int priorState;
	Struct_ov031_0224e3b8_4* candidateEntry;
	priorState = DisableIRQInterrupts();
	candidateEntry = gSSLSessionCache_ov031_0224e3b8;
	i = 0;
	do {
		if (candidateEntry->isInUse_5a_ != 0) {
			if (memcmp(candidateEntry, (char*)sslConnection + 0x74, 0x20) == 0) {
				candidateEntry->isInUse_5a_ = 0;
				break;
			}
		}
		i++;
		candidateEntry++;
	} while (i < 4);
	SetIRQInterruptState(priorState);
}
