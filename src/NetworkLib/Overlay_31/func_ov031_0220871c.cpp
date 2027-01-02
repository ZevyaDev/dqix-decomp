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

struct Struct_ov031_0220871c {
    unsigned long year_0_;
    unsigned long month_4_;
    unsigned long day_8_;
    int unknown_c_;
};
extern "C" int GetCurrentDate_020cf0fc(int);
extern "C" int ParseCertificateElement_ov031_02207f10(Struct_ov031_0220871c_2*, unsigned char**, int, int, int);
extern "C" int VerifyCertificate_ov031_022085a8(Struct_ov031_0220871c_2*);
extern "C" int CompareHostNameWithPattern_ov031_022086b0(const char*, const char*);
extern "C" int VerifyCertificateSignature_ov031_02208400(Struct_ov031_0220871c_2*, Struct_0205faf4_22*);

// USA: func_ov031_0220871c
extern "C" ARM void func_ov031_0220871c(Struct_ov031_0220871c_2* arg0, unsigned char* arg1) {
    Struct_ov031_0220871c var0;
    unsigned long var1;
    unsigned long var2;
    unsigned long var3;
    unsigned long var4;
    int var5;
    var4 = arg1[2] + (((arg1[0] << 8) + arg1[1]) << 8);
    arg1 += 3;
    arg0->publicKeyAlgorithm_45c_ = -1;
    GetCurrentDate_020cf0fc((int)&var0);
    arg0->currentDate_80c_ = ((var0.year_0_ + 2000) << 16) + (var0.month_4_ << 8) + var0.day_8_;
    var1 = 0;
    arg0->subjectName_6b0_[0] = 0;
    arg0->exponentLength_5a0_ = 0;
    arg0->modulusLength_594_ = 0;
    var5 = 0;
    do {
        var3 = arg1[2] + (((arg1[0] << 8) + arg1[1]) << 8);
        arg1 += 3;
        var4 -= var3 + 3;
        arg0->signatureAlgorithm_458_ = -1;
        arg0->unknown_5ad_ = 0;
        arg0->unknown_5ac_ = 0;
        arg0->unknown_5af_ = 0;
        arg0->subjectName_6b0_[0] = 0;
        arg0->issuerName_5b0_[0] = 0;
        arg0->commonName_7b0_[0] = 0;
        arg0->pCertificate_804_ = arg1;
        arg0->certificateLength_808_ = var3;
        int var6 = ParseCertificateElement_ov031_02207f10(arg0, &arg1, 0, 0, var1);
        if (var6 || arg0->modulusLength_594_ < 51 || !arg0->exponentLength_5a0_) {
            arg0->unknown_455_ = 9;
            return;
        }
        var2 = VerifyCertificate_ov031_022085a8(arg0);
        if (!var5 && arg0->pHostName_800_ && CompareHostNameWithPattern_ov031_022086b0(arg0->pHostName_800_, arg0->commonName_7b0_)) var2 |= 0x4000;
        var1 = var2 & 0xff;
        if (var1 == 1 && var4) {
            unsigned char* var7 = arg1 + 3;
            arg0->unknown_5ad_ = 0;
            if (ParseCertificateElement_ov031_02207f10(arg0, &var7, 0, 0, 2)) {
                arg0->unknown_455_ = 9;
                return;
            }
            var2 = (var2 & ~0xff) | VerifyCertificateSignature_ov031_02208400(arg0, &arg0->issuerKey_480_);
        }
        if (arg0->pFilterCertificateErrors_810_) var2 = arg0->pFilterCertificateErrors_810_(var2, arg0, var5);
        var5++;
        if (!var1 || var2 || !var4) break;
        var1 = 1;
    } while (true);
    if (!var2) arg0->unknown_455_ = 3;
    else arg0->unknown_455_ = 9;
}
