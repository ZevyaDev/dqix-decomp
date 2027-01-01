#include <globaldefs.h>

struct Struct_ov031_02226d48;
struct Struct_ov031_022385e4 {
    void* pBackgroundSprite_0_;
    void* pTextSprites_4_;
    void* buttonSprites_8_[2];
    Struct_ov031_02226d48* pTextLayer_10_;
    void* unknown_14_;
    unsigned char unknown_18_[4];
    unsigned char layout_1c_;
};
extern "C" Struct_ov031_022385e4* gDialog_ov031_02290d10;
namespace DuplicatePool {
    extern "C" Struct_ov031_022385e4* gDialog_ov031_02290d10;
}
extern unsigned char gDialogChoiceCounts_ov031_02249394[];
extern "C" void FreeSprite_ov031_0223ba20(void*);
extern "C" void FreeSpriteTextLayer_ov031_0223c534(Struct_ov031_02226d48*);
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int, int);
extern "C" void FreeAndClearPointer_ov031_0223cf70(Struct_ov031_022385e4**);
#define REG_DISPLAY_CONTROL (*(volatile unsigned int*)0x04000000)

// USA: func_ov031_022385e4
extern "C" ARM void func_ov031_022385e4(int arg0) {
    REG_DISPLAY_CONTROL &= ~0xe000;
    FreeSprite_ov031_0223ba20(gDialog_ov031_02290d10->pBackgroundSprite_0_);
    FreeSprite_ov031_0223ba20(gDialog_ov031_02290d10->pTextSprites_4_);
    int var0 = 0;
    if (var0 < gDialogChoiceCounts_ov031_02249394[gDialog_ov031_02290d10->layout_1c_]) do {
        if (gDialog_ov031_02290d10->buttonSprites_8_[var0] != 0)
            FreeSprite_ov031_0223ba20(gDialog_ov031_02290d10->buttonSprites_8_[var0]);
        var0++;
    } while (var0 < gDialogChoiceCounts_ov031_02249394[gDialog_ov031_02290d10->layout_1c_]);
    FreeSpriteTextLayer_ov031_0223c534(gDialog_ov031_02290d10->pTextLayer_10_);
    QueueTaskRemoval_ov031_0223e2c0(1, arg0);
    FreeAndClearPointer_ov031_0223cf70(&DuplicatePool::gDialog_ov031_02290d10);
}
