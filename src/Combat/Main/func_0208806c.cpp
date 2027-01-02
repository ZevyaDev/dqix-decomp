#include <globaldefs.h>

struct Struct_0208806c {
    char unknown_0_[0x18];
    unsigned int timedEffectFlags_18_;
    char unknown_1c_[0x3c];
    int : 24;
    int blockChanceBuff_5b_0_ : 3;
};

extern "C" void ClearBlockChanceBuff_020880e4(void* stats);

// USA: ChangeBlockChanceBuff_0208806c
extern "C" ARM int ChangeBlockChanceBuff_0208806c(struct Struct_0208806c* stats, int stages) {
    int blockChanceBuff = stats->blockChanceBuff_5b_0_ + stages;
    if (blockChanceBuff > 2) blockChanceBuff = 2;
    if (blockChanceBuff < -2) blockChanceBuff = -2;
    if (blockChanceBuff == 0) {
        ClearBlockChanceBuff_020880e4(stats);
        return 0;
    }
    stats->blockChanceBuff_5b_0_ = blockChanceBuff;
    *((unsigned char*)stats + 0x76) = 5;
    *((unsigned char*)stats + 0x99) = 0;
    stats->timedEffectFlags_18_ |= 0x1;
    return stats->blockChanceBuff_5b_0_;
}
