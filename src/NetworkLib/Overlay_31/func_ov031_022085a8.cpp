#include <globaldefs.h>

extern "C" void InitMD5Hash_ov031_0220afe0(void* state);
extern "C" void UpdateMD5Hash_ov031_0220b028(void* state, const void* hashInput, unsigned int length);
extern "C" void FinishMD5Hash_ov031_0220b0e0(void* state, void* hashOutput);
extern "C" void InitSHA1Hash_ov031_0220b8a0(unsigned int* state);
extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void* state, const void* hashInput, unsigned int length);
extern "C" void FinishSHA1Hash_ov031_0220b9ac(void* state, void* hashOutput);
extern "C" void* func_ov031_02207d88(void* arg0, const char* arg1);
extern "C" int VerifyCertificateSignature_ov031_02208400(void* sslConnection, void* issuerKey);

// USA: VerifyCertificate_ov031_022085a8
extern "C" ARM int VerifyCertificate_ov031_022085a8(void* sslConnection) {
	unsigned char isDateValid = *(unsigned char*)((char*)sslConnection + 0x5af);
	unsigned int publicKeyAlgorithm = *(unsigned int*)((char*)sslConnection + 0x45c);
	int dateError = isDateValid ? 0 : 0x8000;
	if (publicKeyAlgorithm == 0xffffffff) {
		return dateError | 4;
	}
	int signatureAlgorithm = *(int*)((char*)sslConnection + 0x458);
	switch (signatureAlgorithm) {
	case 3: {
		InitMD5Hash_ov031_0220afe0((char*)sslConnection + 0x3fc);
		unsigned int md5InputStart = *(unsigned int*)((char*)sslConnection + 0x460);
		unsigned int md5InputEnd = *(unsigned int*)((char*)sslConnection + 0x464);
		UpdateMD5Hash_ov031_0220b028((char*)sslConnection + 0x3fc, (const void*)md5InputStart, md5InputEnd - md5InputStart);
		FinishMD5Hash_ov031_0220b0e0((char*)sslConnection + 0x3fc, (char*)sslConnection + 0x468);
		*(unsigned int*)((char*)sslConnection + 0x47c) = 0x10;
		break;
	}
	case 4: {
		InitSHA1Hash_ov031_0220b8a0((unsigned int*)((char*)sslConnection + 0x348));
		unsigned int sha1InputStart = *(unsigned int*)((char*)sslConnection + 0x460);
		unsigned int sha1InputEnd = *(unsigned int*)((char*)sslConnection + 0x464);
		UpdateSHA1Hash_ov031_0220b8f4((char*)sslConnection + 0x348, (const void*)sha1InputStart, sha1InputEnd - sha1InputStart);
		FinishSHA1Hash_ov031_0220b9ac((char*)sslConnection + 0x348, (char*)sslConnection + 0x468);
		*(unsigned int*)((char*)sslConnection + 0x47c) = 0x14;
		break;
	}
	default:
		return dateError | 3;
	}
	void* issuerKey = func_ov031_02207d88(sslConnection, (const char*)((char*)sslConnection + 0x5b0));
	if (issuerKey == 0) {
		return dateError | 1;
	}
	return dateError | VerifyCertificateSignature_ov031_02208400(sslConnection, issuerKey);
}
