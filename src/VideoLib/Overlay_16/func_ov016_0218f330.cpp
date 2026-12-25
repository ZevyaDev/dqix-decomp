#include <globaldefs.h>

struct Struct_ov016_0218f330 {
    char unknown_0_[0x88];
    int audioBlockCounts_88_[2];
    int frameDataBufferIndex_90_;
};

// USA: func_ov016_0218f330
extern "C" ARM int func_ov016_0218f330(void* arg0) {
    Struct_ov016_0218f330* var0 = (Struct_ov016_0218f330*)arg0;
    return var0->audioBlockCounts_88_[var0->frameDataBufferIndex_90_];
}
