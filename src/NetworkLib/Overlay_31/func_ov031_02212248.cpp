#include <globaldefs.h>

extern int gNetworkConnectionState_ov031_0224e5b4[];

// USA: IsNetworkConnectionLost_ov031_02212248
extern "C" ARM int IsNetworkConnectionLost_ov031_02212248(void) {
	int *connection = (int*)gNetworkConnectionState_ov031_0224e5b4[1];
	if (connection != NULL) {
		unsigned short connectionState = *(unsigned short*)((char*)connection + 4);
		if (connectionState == 6) return 1;
	}
	return 0;
}
