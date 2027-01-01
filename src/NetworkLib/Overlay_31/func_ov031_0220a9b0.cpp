#include <globaldefs.h>

extern "C" void* HashAndEncryptSSLRecord_ov031_0220963c(void* sslConnection, void* record);
extern "C" void SendTCPData_ov031_022037a8(void* bytes, void* length, int secondBytes, int secondLength, void* connection);

// USA: StartSSLConnectionClose_ov031_0220a9b0
extern "C" ARM void StartSSLConnectionClose_ov031_0220a9b0(void* connection) {
	char* sslConnection = *(char**)((char*)connection + 0xc);
	if (*(unsigned char*)(sslConnection + 0x455) == 8) {
		unsigned char alertRecord[0x1c];
		alertRecord[0] = 0x15;
		alertRecord[1] = 0x3;
		alertRecord[2] = 0;
		alertRecord[3] = 0;
		alertRecord[4] = 0x2;
		alertRecord[5] = 0x1;
		alertRecord[6] = 0;
		SendTCPData_ov031_022037a8(alertRecord, HashAndEncryptSSLRecord_ov031_0220963c(sslConnection, alertRecord), 0, 0, connection);
	}
	*(unsigned char*)(sslConnection + 0x455) = 0;
}
