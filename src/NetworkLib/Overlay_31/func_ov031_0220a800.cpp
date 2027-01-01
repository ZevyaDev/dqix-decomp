#include <globaldefs.h>

extern "C" void CollectSSLRecordAndProcessIfComplete_ov031_0220a6bc(void* connection);

// USA: GetReceivedSSLLength_ov031_0220a800
extern "C" ARM int GetReceivedSSLLength_ov031_0220a800(char* connection) {
	char* sslConnection = *(char**)(connection + 0xc);
	if (!(*(int*)(sslConnection + 0x824) != 0 && *(unsigned char*)(sslConnection + 0x456) != 0)) {
		CollectSSLRecordAndProcessIfComplete_ov031_0220a6bc(connection);
	}
	int recordBuffer = *(int*)(sslConnection + 0x824);
	if (recordBuffer != 0 && *(unsigned char*)(sslConnection + 0x456) != 0) {
		return *(int*)(sslConnection + 0x828) - *(int*)(sslConnection + 0x82c);
	}
	if (recordBuffer != 0) {
		goto ret_zero;
	}
	if (*(unsigned char*)(connection + 8) != 4) {
		goto ret_neg1;
	}
	if (*(unsigned char*)(sslConnection + 0x455) != 9) {
		goto ret_zero;
	}
ret_neg1:
	return -1;
ret_zero:
	return 0;
}
