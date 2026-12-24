#include <globaldefs.h>

struct Struct_020d3108 {
    unsigned int remainingLength_0_;
    char* pDestination_4_;
};

// USA: func_020d3108
extern "C" ARM void func_020d3108(struct Struct_020d3108* arg0, char* arg1, int arg2) {
    unsigned int var0;
    unsigned int var1;
    if (arg2 <= 0) {
        return;
    }
    var1 = arg0->remainingLength_0_;
    if (var1 > (unsigned int)arg2) {
        var1 = arg2;
    }
    var0 = 0;
    if (var0 < var1) {
        do {
            arg0->pDestination_4_[var0] = arg1[var0];
            var0++;
        } while (var0 < var1);
    }
    arg0->remainingLength_0_ = arg0->remainingLength_0_ - var1;
    arg0->pDestination_4_ = arg0->pDestination_4_ + arg2;
}
