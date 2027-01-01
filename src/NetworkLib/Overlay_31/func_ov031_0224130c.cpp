#include <globaldefs.h>

extern "C" ARM void func_ov031_0224130c(void);
extern "C" ARM void SeedRandomPool_ov031_02241318(void);
struct Struct_ov031_022078f0;
extern "C" ARM int SetSocketSSLConnection_ov031_022078f0(Struct_ov031_022078f0* socket, void* sslConnection);
extern "C" ARM int CloseSocket_ov031_02207434(int socket);
extern "C" ARM int CreateSocket_ov031_022071d8(int addressType, int socketKind);

struct Struct_ov031_02241338 {
    char unknown_0_[0x810];
    void (*pFilterCertificateErrors_810_)(void);
    int pCertificates_814_;
    int certificateCount_818_;
};

struct Struct_ov031_02241338_2 {
    char unknown_0_[0x8];
    int unknown_8_;
    char unknown_c_[0x18 - 0xc];
    int certificateCount_18_;
    int pCertificates_1c_;
    Struct_ov031_02241338* pSSLConnection_20_;
};

// USA: func_ov031_02241338
extern "C" ARM int func_ov031_02241338(Struct_ov031_02241338_2* arg0) {
    typedef int (*Type_ov031_02241338)(int, int, int);
    int var0 = ((Type_ov031_02241338)CreateSocket_ov031_022071d8)(2, 1, 0);
    if (var0 >= 0) {
        if (arg0->unknown_8_ != 0) {
            SeedRandomPool_ov031_02241318();
            arg0->pSSLConnection_20_->pCertificates_814_ = arg0->pCertificates_1c_;
            arg0->pSSLConnection_20_->certificateCount_818_ = arg0->certificateCount_18_;
            arg0->pSSLConnection_20_->pFilterCertificateErrors_810_ = func_ov031_0224130c;
            if (SetSocketSSLConnection_ov031_022078f0((Struct_ov031_022078f0*)var0, arg0->pSSLConnection_20_) < 0) {
                CloseSocket_ov031_02207434(var0);
                var0 = -1;
            }
        }
    }
    return var0;
}
