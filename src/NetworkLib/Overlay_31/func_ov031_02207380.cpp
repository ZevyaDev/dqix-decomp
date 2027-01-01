#include <globaldefs.h>

extern "C" int SendSocketData_ov031_02206150(int, int, int, int, int, int);

// USA: SendSocketDataWithFlags_ov031_02207380
extern "C" ARM int SendSocketDataWithFlags_ov031_02207380(int socket, int bytes, int length, int flags) {
	return SendSocketData_ov031_02206150(socket, bytes, length, 0, 0, flags);
}
