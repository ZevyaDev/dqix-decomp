#include <globaldefs.h>

extern "C" int SendSocketData_ov031_02206150(int, int, int, int, int, int);

// USA: SendSocketDataFromBuffer_ov031_02207360
extern "C" ARM int SendSocketDataFromBuffer_ov031_02207360(int socket, int bytes, int length) {
	return SendSocketData_ov031_02206150(socket, bytes, length, 0, 0, 0);
}
