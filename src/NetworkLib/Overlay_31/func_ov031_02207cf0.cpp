#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_022496fc {
	int unknown_0_;
	int calculationPriority_4_;
};

extern Struct_ov031_022496fc gSSLCipherSuites_ov031_022496fc;

// USA: ApplySSLCalculationPriority_ov031_02207cf0
extern "C" ARM unsigned int ApplySSLCalculationPriority_ov031_02207cf0() {
	if ((unsigned int)gSSLCipherSuites_ov031_022496fc.calculationPriority_4_ >= 0x20) {
		return -1;
	}
	ProcessorContext* context = gContextScheduler_02111304.activeContext;
	unsigned int priorPriority = GetContextPriority(context);
	ChangeContextPriority(context, gSSLCipherSuites_ov031_022496fc.calculationPriority_4_);
	return priorPriority;
}
