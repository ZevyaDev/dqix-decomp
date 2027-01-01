#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" int EstablishSSLConnection_ov031_0220a540(void* connection);
extern "C" int EstablishTCPConnection_ov031_022032a4(void* connection);

// USA: EstablishActiveConnection_ov031_02203358
extern "C" ARM int EstablishActiveConnection_ov031_02203358(void) {
	void* connection = *(void**)((char*)gContextScheduler_02111304.activeContext + 0xa4);
	if (connection) {
		if (*((unsigned char*)connection + 9) != 0) {
			return EstablishSSLConnection_ov031_0220a540(connection);
		}
		return EstablishTCPConnection_ov031_022032a4(connection);
	}
	return 1;
}
