#include <globaldefs.h>

extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(int bufferFlag);
extern "C" void RecordFoundAccessPoint_ov031_02213694(int);

struct Struct_ov031_02213c10 { short request_0_; short result_2_; int pAccessPoint_4_; int detailCode_8_; };

// USA: func_ov031_02213c10
extern "C" ARM void func_ov031_02213c10(Struct_ov031_02213c10* arg0) {
    void* var0 = GetWifiConnectionBuffer_ov031_022133f8(0x10);
    if (arg0->request_0_ == 5) {
        if (arg0->result_2_ == 0) return;
        switch (arg0->detailCode_8_) {
        case 0xd: *((unsigned char*)var0 + 0xd14) = 1; return;
        case 0xf: *((unsigned char*)var0 + 0xd14) = 2; return;
        case 0x11: *((unsigned char*)var0 + 0xd14) = 3; return;
        default: *((unsigned char*)var0 + 0xd14) = 4; return;
        }
    }
    if (arg0->request_0_ != 7) return;
    RecordFoundAccessPoint_ov031_02213694(arg0->pAccessPoint_4_);
}
