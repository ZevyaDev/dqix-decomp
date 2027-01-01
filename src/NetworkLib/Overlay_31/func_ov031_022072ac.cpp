#include <globaldefs.h>

extern "C" int ReceiveSocketData_ov031_022058f0(int, int, int, int, int, int);

// USA: ReceiveSocketDataWithFlags_ov031_022072ac
extern "C" ARM int ReceiveSocketDataWithFlags_ov031_022072ac(int socket, int buffer, int bufferSize, int flags) {
	return ReceiveSocketData_ov031_022058f0(socket, buffer, bufferSize, 0, 0, flags);
}
