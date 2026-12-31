#include <globaldefs.h>

struct Struct_ov031_022919bc_2 { int writeIndex_0_; int readIndex_4_; };
extern Struct_ov031_022919bc_2 data_ov031_022919bc;

struct Struct_ov031_022919c4_2 { int socket_0_; void* unknown_4_; };
extern Struct_ov031_022919c4_2 gClosingSockets_ov031_022919c4[8];

extern "C" int CloseSocketWithRetry_ov031_022413c8(int arg0, int socket);
extern "C" void FreeSSLConnection_ov031_02241720(void* sslConnection);

// USA: func_ov031_022417fc
extern "C" ARM void func_ov031_022417fc(void) {
    if (data_ov031_022919bc.writeIndex_0_ == data_ov031_022919bc.readIndex_4_) return;
    do {
        CloseSocketWithRetry_ov031_022413c8(0, gClosingSockets_ov031_022919c4[data_ov031_022919bc.readIndex_4_].socket_0_);
        Struct_ov031_022919c4_2* var0 = gClosingSockets_ov031_022919c4 + data_ov031_022919bc.readIndex_4_;
        FreeSSLConnection_ov031_02241720(var0->unknown_4_);
        data_ov031_022919bc.readIndex_4_ = (data_ov031_022919bc.readIndex_4_ + 1) & 7;
    } while (data_ov031_022919bc.writeIndex_0_ != data_ov031_022919bc.readIndex_4_);
}
