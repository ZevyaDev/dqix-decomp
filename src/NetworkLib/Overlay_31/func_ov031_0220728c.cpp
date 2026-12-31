#include <globaldefs.h>

extern "C" int ReceiveSocketData_ov031_022058f0(int, int, int, int, int, int);

// USA: ReceiveSocketDataIntoBuffer_ov031_0220728c
extern "C" ARM int ReceiveSocketDataIntoBuffer_ov031_0220728c(int socket, int buffer, int bufferSize) {
	return ReceiveSocketData_ov031_022058f0(socket, buffer, bufferSize, 0, 0, 0);
}
