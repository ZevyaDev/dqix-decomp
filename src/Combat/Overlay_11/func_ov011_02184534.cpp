#include <globaldefs.h>

struct Struct_ov004_0215c974 { char unknown_0_[0xb0]; int pDownloadBuffer_b0_; int downloadBufferSize_b4_; };

// USA: func_ov011_02184534
extern "C" ARM void func_ov011_02184534(struct Struct_ov004_0215c974* arg0, int arg1, int arg2) {
    arg0->pDownloadBuffer_b0_ = arg1;
    arg0->downloadBufferSize_b4_ = arg2;
}
