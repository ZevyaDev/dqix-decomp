#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern char* gAccessPointConnection_ov031_0224e53c;

struct Struct_ov031_0220d61c { int dmaChannel_0_; int pFoundAccessPointList_4_; int foundAccessPointListSize_8_; int isOldestEntryReplaced_c_; };

#define REG0220D61C(off) (*(unsigned int*)((gAccessPointConnection_ov031_0224e53c + 0x2000) + (off)))

// USA: SetAccessPointStartSettingsAndCallback_ov031_0220d61c
extern "C" ARM void SetAccessPointStartSettingsAndCallback_ov031_0220d61c(Struct_ov031_0220d61c* startSettings, int callback) {
	if (startSettings == NULL) {
		REG0220D61C(0x26c) = 3;
		REG0220D61C(0x270) = 0;
		REG0220D61C(0x274) = 0;
		REG0220D61C(0x278) = 0;
	} else {
		REG0220D61C(0x26c) = startSettings->dmaChannel_0_ & 3;
		if ((((4 - (startSettings->pFoundAccessPointList_4_ & 3)) & 3) + 0xc) > (unsigned int)startSettings->foundAccessPointListSize_8_) {
			REG0220D61C(0x270) = 0;
			REG0220D61C(0x274) = 0;
		} else {
			REG0220D61C(0x270) = (startSettings->pFoundAccessPointList_4_ + 3) & ~3;
			REG0220D61C(0x274) = startSettings->foundAccessPointListSize_8_ - ((4 - (startSettings->pFoundAccessPointList_4_ & 3)) & 3);
			VectorizedMemset((void*)REG0220D61C(0x270), 0, REG0220D61C(0x274));
		}
		REG0220D61C(0x278) = startSettings->isOldestEntryReplaced_c_;
	}
	REG0220D61C(0x27c) = callback;
}
