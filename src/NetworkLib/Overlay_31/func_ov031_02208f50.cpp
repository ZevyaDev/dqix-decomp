#include <globaldefs.h>

struct Struct_ov031_02208f50_2 {
    unsigned long unknown_0_[4];
    unsigned long unknown_10_[2];
    unsigned char unknown_18_[64];
};
struct Struct_ov031_02208f50 {
    unsigned long hashWords_0_[5];
    unsigned long unknown_14_[2];
    unsigned char unknown_1c_[64];
};
struct Struct_0205faf4_21 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_[256];
    unsigned short unknown_102_;
};
struct Struct_0205faf4_22 {
    char* unknown_0_;
    int unknown_4_;
    unsigned char* unknown_8_;
    int unknown_c_;
    unsigned char* unknown_10_;
};
union Struct_0205faf4_23 { Struct_0205faf4_21 unknown_0_; };
struct Struct_0205faf4_24;
struct Struct_0205faf4_25;
struct Struct_ov031_0220871c_2 {
    unsigned char masterSecret_0_[48];
    unsigned char unknown_30_;
    unsigned char unknown_31_;
    unsigned short cipherSuite_32_;
    unsigned char clientRandom_34_[32];
    unsigned char serverRandom_54_[32];
    union {
        unsigned char unknown_0_[32];
        unsigned char unknown1_0_[72];
    } sessionIDOrKeyBlock_74_;
    unsigned char* pWriteMACSecret_bc_;
    unsigned char* pWriteKey_c0_;
    unsigned char* unknown_c4_;
    Struct_0205faf4_23 writeCipherState_c8_;
    unsigned char unknown_1cc_[8];
    unsigned char* pReadMACSecret_1d4_;
    unsigned char* pReadKey_1d8_;
    unsigned char* unknown_1dc_;
    Struct_0205faf4_23 readCipherState_1e0_;
    unsigned char unknown_2e4_[8];
    Struct_ov031_02208f50 unknown_2ec_;
    Struct_ov031_02208f50 sha1State_348_;
    Struct_ov031_02208f50_2 unknown_3a4_;
    Struct_ov031_02208f50_2 md5State_3fc_;
    unsigned char isServer_454_;
    unsigned char unknown_455_;
    unsigned char unknown_456_;
    unsigned char unknown_457_;
    int signatureAlgorithm_458_;
    int publicKeyAlgorithm_45c_;
    unsigned char* unknown_460_;
    unsigned char* unknown_464_;
    unsigned char unknown_468_[20];
    int unknown_47c_;
    Struct_0205faf4_22 issuerKey_480_;
    unsigned char unknown_494_[256];
    unsigned long modulusLength_594_;
    unsigned char unknown_598_[8];
    int exponentLength_5a0_;
    unsigned char* unknown_5a4_;
    int unknown_5a8_;
    unsigned char unknown_5ac_;
    unsigned char unknown_5ad_;
    unsigned char unknown_5ae_;
    unsigned char unknown_5af_;
    char issuerName_5b0_[256];
    char subjectName_6b0_[256];
    char commonName_7b0_[80];
    char* pHostName_800_;
    unsigned char* pCertificate_804_;
    int certificateLength_808_;
    unsigned long currentDate_80c_;
    int (*pFilterCertificateErrors_810_)(int, Struct_ov031_0220871c_2*, int);
    Struct_0205faf4_22** unknown_814_;
    int unknown_818_;
    Struct_0205faf4_24* unknown_81c_;
    Struct_0205faf4_25* unknown_820_;
    unsigned char* unknown_824_;
    long unknown_828_;
    long unknown_82c_;
};
extern "C" void InitSHA1Hash_ov031_0220b8a0(unsigned int*);
extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void*, const void*, unsigned int);
extern "C" void FinishSHA1Hash_ov031_0220b9ac(void*, void*);
extern "C" void InitMD5Hash_ov031_0220afe0(void*);
extern "C" void UpdateMD5Hash_ov031_0220b028(void*, const void*, unsigned int);
extern "C" void FinishMD5Hash_ov031_0220b0e0(void*, void*);
extern "C" void InitRC4State_ov031_0220ba44(void*, const void*, int);

// USA: DeriveSSLRecordKeys_ov031_02208f50
extern "C" ARM void DeriveSSLRecordKeys_ov031_02208f50(Struct_ov031_0220871c_2* sslConnection) {
    int letterCount;
    int blockIndex;
    int i;
    int keyBlockOffset;
    int macSecretLength;
    int keyLength;
    int var6;
    switch (sslConnection->cipherSuite_32_) {
        case 4:
        keyLength = macSecretLength = 16;
        var6 = 0;
        break;
        case 5:
        macSecretLength = 20;
        keyLength = 16;
        var6 = 0;
        break;
    }
    int keyBlockLength = 2 * (macSecretLength + keyLength + var6);
    blockIndex = 0;
    unsigned char saltLetter;
    unsigned char hashOutput[20];
    if (keyBlockLength > 0) {
        keyBlockOffset = 0;
        do {
            Struct_ov031_02208f50* sha1State = &sslConnection->sha1State_348_;
            InitSHA1Hash_ov031_0220b8a0((unsigned int*)sha1State->hashWords_0_);
            saltLetter = blockIndex + 'A';
            i = 0;
            letterCount = blockIndex + 1;
            if (letterCount > 0) do {
                UpdateSHA1Hash_ov031_0220b8f4(sha1State, &saltLetter, 1);
                i++;
            } while (i < letterCount);
            UpdateSHA1Hash_ov031_0220b8f4(sha1State, sslConnection->masterSecret_0_, 48);
            UpdateSHA1Hash_ov031_0220b8f4(sha1State, sslConnection->serverRandom_54_, 32);
            UpdateSHA1Hash_ov031_0220b8f4(sha1State, sslConnection->clientRandom_34_, 32);
            FinishSHA1Hash_ov031_0220b9ac(sha1State, hashOutput);
            Struct_ov031_02208f50_2* md5State = &sslConnection->md5State_3fc_;
            InitMD5Hash_ov031_0220afe0(md5State);
            UpdateMD5Hash_ov031_0220b028(md5State, sslConnection->masterSecret_0_, 48);
            UpdateMD5Hash_ov031_0220b028(md5State, hashOutput, 20);
            FinishMD5Hash_ov031_0220b0e0(md5State, sslConnection->sessionIDOrKeyBlock_74_.unknown1_0_ + keyBlockOffset);
            keyBlockOffset += 16;
            blockIndex++;
        } while (keyBlockOffset < keyBlockLength);
    }
    unsigned char* keyBlock = sslConnection->sessionIDOrKeyBlock_74_.unknown1_0_;
    if (sslConnection->isServer_454_) {
        sslConnection->pReadMACSecret_1d4_ = keyBlock;
        sslConnection->pReadKey_1d8_ = keyBlock + 2 * macSecretLength;
        sslConnection->pWriteMACSecret_bc_ = keyBlock + macSecretLength;
        sslConnection->pWriteKey_c0_ = sslConnection->pWriteMACSecret_bc_ + macSecretLength + keyLength;
    } else {
        sslConnection->pWriteMACSecret_bc_ = keyBlock;
        sslConnection->pWriteKey_c0_ = keyBlock + 2 * macSecretLength;
        sslConnection->pReadMACSecret_1d4_ = keyBlock + macSecretLength;
        sslConnection->pReadKey_1d8_ = sslConnection->pReadMACSecret_1d4_ + macSecretLength + keyLength;
    }
    InitRC4State_ov031_0220ba44(&sslConnection->readCipherState_1e0_, sslConnection->pReadKey_1d8_, 16);
    InitRC4State_ov031_0220ba44(&sslConnection->writeCipherState_c8_, sslConnection->pWriteKey_c0_, 16);
}
