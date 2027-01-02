#include <globaldefs.h>

struct Struct_02087c84 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int : 15;
    int magicalMendingBuff_59_7_ : 3;
};

extern "C" void ClearMagicalMendingBuff_02087cfc(void* stats);

// USA: ChangeMagicalMendingBuff_02087c84
extern "C" ARM int ChangeMagicalMendingBuff_02087c84(struct Struct_02087c84* stats, int stages) {
    int magicalMendingBuff = stats->magicalMendingBuff_59_7_ + stages;
    if (magicalMendingBuff > 2) magicalMendingBuff = 2;
    if (magicalMendingBuff < -2) magicalMendingBuff = -2;
    if (magicalMendingBuff == 0) {
        ClearMagicalMendingBuff_02087cfc(stats);
        return 0;
    }
    stats->magicalMendingBuff_59_7_ = magicalMendingBuff;
    *((unsigned char*)stats + 0x73) = 5;
    *((unsigned char*)stats + 0x96) = 0;
    stats->statusFlags_14_ |= 0x8000;
    return stats->magicalMendingBuff_59_7_;
}
