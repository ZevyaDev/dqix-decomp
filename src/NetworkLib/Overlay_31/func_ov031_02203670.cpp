#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void ConsumeReceivedSSLBytes_ov031_0220a66c(int length, char* connection);
extern "C" void RemoveReceivedBytesAndAcknowledge_ov031_022035e0(int length, void* connection);

// USA: ConsumeReceivedBytes_ov031_02203670
extern "C" ARM void ConsumeReceivedBytes_ov031_02203670(int length) {
	void* connection = *(void**)((char*)gContextScheduler_02111304.activeContext + 0xa4);
	if (connection == NULL) return;
	if (*((unsigned char*)connection + 9) != 0) {
		ConsumeReceivedSSLBytes_ov031_0220a66c(length, (char*)connection);
	} else {
		RemoveReceivedBytesAndAcknowledge_ov031_022035e0(length, connection);
	}
}
