#include <globaldefs.h>


struct Struct_020d3084 {
    int remainingLength_0_;
    unsigned char* pDestination_4_;
};

// USA: func_020d3084
extern "C" ARM void func_020d3084(struct Struct_020d3084* arg0, int arg1) {
    if (arg0->remainingLength_0_ != 0) {
        *arg0->pDestination_4_ = arg1;
        arg0->remainingLength_0_--;
    }
    arg0->pDestination_4_++;
}
