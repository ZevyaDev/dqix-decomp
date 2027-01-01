#include <globaldefs.h>

extern "C" int CloseSocket_ov031_02207434(int);

// USA: CloseHTTPSocket_ov031_022413b8
extern "C" ARM int CloseHTTPSocket_ov031_022413b8(void* request, int socket) {
	return CloseSocket_ov031_02207434(socket);
}
