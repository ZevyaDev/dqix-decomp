#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" int GetAccessPointConnection_ov031_0220d60c(void);

struct Struct_ov031_0220eb30 { char unknown_0_[0x270]; int* pFoundAccessPointList_270_; unsigned int foundAccessPointListSize_274_; };

// USA: GetFoundAccessPointCount_ov031_0220eb30
extern "C" ARM int GetFoundAccessPointCount_ov031_0220eb30(void) {
	int priorState = DisableIRQInterrupts();
	int connection = GetAccessPointConnection_ov031_0220d60c();
	int accessPointCount = 0;
	if (connection == 0) {
		SetIRQInterruptState(priorState);
		return accessPointCount;
	}
	struct Struct_ov031_0220eb30* listFields = (struct Struct_ov031_0220eb30*)(connection + 0x2000);
	if (listFields->pFoundAccessPointList_270_ != NULL) {
		if (listFields->foundAccessPointListSize_274_ > 0xc) {
			accessPointCount = *listFields->pFoundAccessPointList_270_;
		}
	}
	SetIRQInterruptState(priorState);
	return accessPointCount;
}
