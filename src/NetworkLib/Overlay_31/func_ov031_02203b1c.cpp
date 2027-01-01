#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" int GetReceivedSSLLength_ov031_0220a800(char* connection);

// USA: GetReceivedLength_ov031_02203b1c
extern "C" ARM int GetReceivedLength_ov031_02203b1c(void) {
	char* connection = (char*)gContextScheduler_02111304.activeContext->unknown_A4;
	if (connection == NULL) {
		goto ret_zero;
	}
	if (*(unsigned char*)(connection + 9) != 0) {
		return GetReceivedSSLLength_ov031_0220a800(connection);
	}
	{
		int receivedLength = *(int*)(connection + 0x44);
		if (receivedLength != 0) {
			goto ret_f44;
		}
		if (*(unsigned char*)(connection + 8) == 4) {
			goto ret_f44;
		}
		{
			unsigned char stateOffset = (unsigned char)(*(unsigned char*)(connection + 8) + 0xf6);
			if (stateOffset > 1) {
				goto ret_neg1;
			}
		}
	ret_f44:
		return receivedLength;
	}
ret_neg1:
	return -1;
ret_zero:
	return 0;
}
