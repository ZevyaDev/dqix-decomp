#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

// USA: RestoreContextPriority_ov031_02207d3c
extern "C" ARM void RestoreContextPriority_ov031_02207d3c(unsigned int priorPriority) {
	if (priorPriority < 0x20) {
		ChangeContextPriority(gContextScheduler_02111304.activeContext, priorPriority);
	}
}
