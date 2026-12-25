#include <globaldefs.h>

extern "C" int CloseSocket_ov031_02207434(int socket);
void SleepCurrentContext(unsigned int ms);

// USA: CloseSocketWithRetry_ov031_022413c8
extern "C" ARM int CloseSocketWithRetry_ov031_022413c8(int arg0, int socket) {
	int closeResult = CloseSocket_ov031_02207434(socket);
	if (closeResult != -0x1a) return closeResult;
	do {
		SleepCurrentContext(0x1f4);
		closeResult = CloseSocket_ov031_02207434(socket);
	} while (closeResult == -0x1a);
	return closeResult;
}
