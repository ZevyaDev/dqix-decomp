#include <globaldefs.h>

struct Struct_0203c6fc {
#if defined(jpn)
    short unknown1_0_;
    short unknown_2_;
    char unknown_4_[10];
    unsigned char unknown_e_;
    unsigned char unknown_f_;
#else
    char unknown_0_[0x24];
    unsigned char refCount_24_;
    char unknown_25_[3];
#endif
};

struct Struct_0203c108_2 {
#if defined(jpn)
    void* unknown_0_;
    Struct_0203c6fc unknown_4_[96];
    int unknown_604_;
    char* unknown_608_;
    unsigned int unknown_60c_;
    unsigned short unknown_610_;
    unsigned short unknown_612_;
    unsigned char unknown_614_[256];
#else
    int unknown1_0_;
    struct Struct_0203c6fc slots_4_[32];
    char unknown_504_[0xE];
    unsigned short usedSlotCount_512_;
#endif
};

// USA: ReleaseSpriteTextSlot_0203c6fc
#if defined(jpn)
extern "C" ARM void func_0203cbe4(struct Struct_0203c108_2* spriteTextManager, const short* slotIndex)
#else
extern "C" ARM void ReleaseSpriteTextSlot_0203c6fc(struct Struct_0203c108_2* spriteTextManager, short slotIndex)
#endif
{
#if defined(jpn)
    if (slotIndex == NULL) return;
    for (int slot = 0; slot < 10; ++slot) {
        short refCount = slotIndex[slot];
        if (refCount < 0) continue;
        Struct_0203c6fc* var2 = &spriteTextManager->unknown_4_[refCount];
        Struct_0203c6fc* var3 = &spriteTextManager->unknown_4_[refCount + 1];
        if (var2->unknown_e_ != 0 && var3->unknown_e_ != 0) {
            --var2->unknown_e_;
            --var3->unknown_e_;
            if (var2->unknown_e_ == 0 && var3->unknown_e_ == 0) {
                spriteTextManager->unknown_612_ -= 2;
            }
        }
    }
#else
    struct Struct_0203c6fc* slot;
    int refCount;
    if (slotIndex < 0) {
        return;
    }
    slot = &spriteTextManager->slots_4_[slotIndex];
    refCount = slot->refCount_24_;
    if (refCount == 0) {
        return;
    }
    slot->refCount_24_ = refCount - 1;
    if (((refCount - 1) & 0xff) == 0) {
        spriteTextManager->usedSlotCount_512_--;
    }
#endif
}
