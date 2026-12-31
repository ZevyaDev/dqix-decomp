#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern void* (*gIPStackAllocateFunction_ov031_0224c994)(unsigned int);
extern int (*gIPStackFreeFunction_ov031_0224c9c0)(void*);

extern "C" void CalculateHandshakeMD5Hash_ov031_02209158(void* sslConnection, void* hashOutput, int isRemoteSide);
extern "C" void CalculateHandshakeSHA1Hash_ov031_02209234(void* sslConnection, void* hashOutput, int isRemoteSide);
extern "C" void UpdateHandshakeHashes_ov031_022098ac(void* sslConnection, int hashInput, int length);
extern "C" void* HashAndEncryptSSLRecord_ov031_0220963c(void* sslConnection, void* record);
extern "C" void SendTCPData_ov031_022037a8(void* bytes, void* length, int secondBytes, int secondLength, void* connection);

// USA: SendCipherStartAndHandshakeHashes_ov031_02209e98
extern "C" ARM int SendCipherStartAndHandshakeHashes_ov031_02209e98(void* connection) {
	void* sslConnection = *(void**)((char*)connection + 0xc);
	unsigned char* records = (unsigned char*)gIPStackAllocateFunction_ov031_0224c994(0x83);
	if (records == NULL) {
		*(unsigned char*)((char*)sslConnection + 0x455) = 9;
		return 9;
	}

	records[0] = 0x14;
	records[1] = 0x3;
	records[2] = 0;
	records[3] = 0;
	records[4] = 1;
	records[5] = 1;
	VectorizedMemset((char*)sslConnection + 0x1cc, 0, 8);
	records[6] = 0x16;
	records[7] = 0x3;
	records[8] = 0;
	records[9] = 0;
	records[0xa] = 0x28;
	records[0xb] = 0x14;
	records[0xc] = 0;
	records[0xd] = 0;
	records[0xe] = 0x24;
	VectorizedInvertedMemcpy((char*)sslConnection + 0x3a4, (char*)sslConnection + 0x3fc, 0x58);

	CalculateHandshakeMD5Hash_ov031_02209158(sslConnection, records + 0xf, 0);
	VectorizedInvertedMemcpy((char*)sslConnection + 0x3fc, (char*)sslConnection + 0x3a4, 0x58);
	VectorizedInvertedMemcpy((char*)sslConnection + 0x2ec, (char*)sslConnection + 0x348, 0x5c);

	CalculateHandshakeSHA1Hash_ov031_02209234(sslConnection, records + 0x1f, 0);
	VectorizedInvertedMemcpy((char*)sslConnection + 0x348, (char*)sslConnection + 0x2ec, 0x5c);

	UpdateHandshakeHashes_ov031_022098ac(sslConnection, (int)(records + 0xb), 0x28);

	void* encryptedRecordLength = HashAndEncryptSSLRecord_ov031_0220963c(sslConnection, records + 0x6);
	SendTCPData_ov031_022037a8(records, (char*)encryptedRecordLength + 0x6, 0, 0, connection);

	return gIPStackFreeFunction_ov031_0224c9c0(records);
}
