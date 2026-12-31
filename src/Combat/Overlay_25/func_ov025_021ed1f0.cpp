#include <globaldefs.h>

struct Struct_ov025_021ed1f0 {
    unsigned short messageIds_0_[16];
    short targetIndices_20_[16];
    short actorIndices_40_[16];
    short serials_60_[16];
    unsigned short waitTimes_80_[16];
    unsigned char messageKinds_a0_[16];
    unsigned int pResults_b0_[16];
    unsigned int unknown_f0_[16];
    unsigned char unknown_130_[0x20];
    unsigned char messageCount_150_;
    unsigned char unknown_151_[0xb];
    short insertIndex_15c_;
};

// USA: func_ov025_021ed1f0
extern "C" ARM void func_ov025_021ed1f0(void* arg0) {
    struct Struct_ov025_021ed1f0* var0 = (struct Struct_ov025_021ed1f0*)arg0;
    unsigned char var1 = var0->messageCount_150_;
    if (var1 == 0) return;
    var0->messageCount_150_ = var1 - 1;

    for (int var2 = 0; var2 < var0->messageCount_150_; var2++) {
        var0->messageIds_0_[var2] = var0->messageIds_0_[var2 + 1];
        var0->targetIndices_20_[var2] = var0->targetIndices_20_[var2 + 1];
        var0->messageKinds_a0_[var2] = var0->messageKinds_a0_[var2 + 1];
        var0->pResults_b0_[var2] = var0->pResults_b0_[var2 + 1];
        var0->serials_60_[var2] = var0->serials_60_[var2 + 1];
        var0->actorIndices_40_[var2] = var0->actorIndices_40_[var2 + 1];
        var0->waitTimes_80_[var2] = var0->waitTimes_80_[var2 + 1];
    }

    var0->insertIndex_15c_--;
    if (var0->insertIndex_15c_ < 0) var0->insertIndex_15c_ = 0;
}
