#include <globaldefs.h>

#if defined(jpn)
#define func_0207ba28 func_0207c860
#endif

struct Struct_0207ba28 {
    int redMix_0_;
    int greenMix_4_;
    int blueMix_8_;
};

// USA: func_0207ba28
extern "C" ARM void func_0207ba28(struct Struct_0207ba28* arg0, int arg1, int* arg2, int* arg3, int* arg4) {
    *arg2 = arg0[arg1].redMix_0_;
    *arg3 = arg0[arg1].greenMix_4_;
    *arg4 = arg0[arg1].blueMix_8_;
}
