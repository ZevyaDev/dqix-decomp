#include <globaldefs.h>

struct Struct_ov016_0218fea0_2 {
    unsigned char stepTableIndex_0_;
    short currentSample_2_;
};

struct Struct_ov016_0218fea0 {
    int currentSample_0_;
    int stepTableIndex_4_;
};

// USA: func_ov016_0218fea0
extern "C" ARM Struct_ov016_0218fea0* func_ov016_0218fea0(Struct_ov016_0218fea0* arg0, const Struct_ov016_0218fea0_2* arg1) {
    arg0->stepTableIndex_4_ = arg1->stepTableIndex_0_;
    arg0->currentSample_0_ = arg1->currentSample_2_;
    return arg0;
}
