#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov031_02208400_2 {
	const char* unknown_0_;
	int modulusLength_4_;
	unsigned char* pModulus_8_;
	int exponentLength_c_;
	unsigned char* pExponent_10_;
};

struct Struct_ov031_02208400 {
	unsigned char unknown_0_[0x468];
	unsigned char certificateHash_468_[0x14];
	int certificateHashLength_47c_;
	unsigned char unknown_480_[0x124];
	unsigned char* pSignature_5a4_;
	int signatureLength_5a8_;
};

extern "C" void ConvertBytesToBigNumber_ov031_0220c8d0(unsigned short*, unsigned char*, int, int);
extern "C" void ConvertBigNumberToBytes_ov031_0220c92c(unsigned char*, unsigned short*, int, int);
extern "C" unsigned int ApplySSLCalculationPriority_ov031_02207cf0();
extern "C" void RestoreContextPriority_ov031_02207d3c(unsigned int);
extern "C" void RaiseBigNumberToPower_ov031_0220c2bc(unsigned short*, unsigned short*, unsigned short*, int, unsigned short*);
extern void* (*gIPStackAllocateFunction_ov031_0224c994)(unsigned int);
extern int (*gIPStackFreeFunction_ov031_0224c9c0)(void*);

// USA: VerifyCertificateSignature_ov031_02208400
extern "C" ARM int VerifyCertificateSignature_ov031_02208400(Struct_ov031_02208400* sslConnection, Struct_ov031_02208400_2* issuerKey) {
	unsigned short* decryptedWords;
	unsigned short* signatureWords;
	unsigned short* exponentWords;
	unsigned short* modulusWords;
	int wordCount;
	int verifyResult;
	int paddingEnd;
	int decryptedLength;
	unsigned char* decryptedBytes;
	if (sslConnection->pSignature_5a4_ == 0 || sslConnection->signatureLength_5a8_ == 0 || issuerKey->pExponent_10_ == 0 || issuerKey->exponentLength_c_ == 0 ||
	    issuerKey->pModulus_8_ == 0 || issuerKey->modulusLength_4_ == 0)
		return 2;
	wordCount = (issuerKey->modulusLength_4_ * 2) / 2;
	decryptedWords = (unsigned short*)gIPStackAllocateFunction_ov031_0224c994(wordCount * 8);
	if (decryptedWords == 0)
		return 2;
	signatureWords = decryptedWords + wordCount;
	exponentWords = signatureWords + wordCount;
	modulusWords = exponentWords + wordCount;
	ConvertBytesToBigNumber_ov031_0220c8d0(signatureWords, sslConnection->pSignature_5a4_, sslConnection->signatureLength_5a8_, wordCount);
	ConvertBytesToBigNumber_ov031_0220c8d0(exponentWords, issuerKey->pExponent_10_, issuerKey->exponentLength_c_, wordCount);
	ConvertBytesToBigNumber_ov031_0220c8d0(modulusWords, issuerKey->pModulus_8_, issuerKey->modulusLength_4_, wordCount);
	unsigned int priorPriority = ApplySSLCalculationPriority_ov031_02207cf0();
	RaiseBigNumberToPower_ov031_0220c2bc(decryptedWords, signatureWords, exponentWords, wordCount, modulusWords);
	RestoreContextPriority_ov031_02207d3c(priorPriority);
	decryptedBytes = (unsigned char*)signatureWords;
	ConvertBigNumberToBytes_ov031_0220c92c(decryptedBytes, decryptedWords, issuerKey->modulusLength_4_, wordCount);
	verifyResult = 0;
	if (decryptedBytes[0] != 0 || decryptedBytes[1] != 1) {
		verifyResult = 2;
	} else {
		decryptedLength = issuerKey->modulusLength_4_;
		paddingEnd = 2;
		if (paddingEnd < decryptedLength) {
			do {
				if (decryptedBytes[paddingEnd] != 0xff)
					break;
				paddingEnd++;
			} while (paddingEnd < decryptedLength);
		}
		if (paddingEnd + 1 >= decryptedLength || decryptedBytes[paddingEnd] != 0 || decryptedBytes[paddingEnd + 1] != 0x30 ||
		    memcmp(sslConnection->certificateHash_468_, decryptedBytes + decryptedLength - sslConnection->certificateHashLength_47c_, sslConnection->certificateHashLength_47c_) != 0)
			verifyResult = 2;
	}
	gIPStackFreeFunction_ov031_0224c9c0(decryptedWords);
	return verifyResult;
}
