#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

#if defined(jpn)
struct Struct_0203bdf4_2 {
    short unknown_0_;
    short unknown_2_;
    char unknown_4_[10];
    unsigned char unknown_e_;
    unsigned char unknown_f_;
};
struct Struct_0201099c_21 {
    unsigned int unknown_0_;
    unsigned short unknown_4_;
    unsigned short unknown_6_;
};

struct Struct_0203bdf4 {
    Struct_0201099c_21* pOAMEntries_0_;
    Struct_0203bdf4_2 slots_4_[96];
    unsigned char unknown_604_[8];
    unsigned int paletteOffset_60c_;
    unsigned short oamEntryIndex_610_;
};
struct Struct_0203c1c8 {
#if defined(jpn)
    short unknown_0_[10];
#endif
    int unknown_14_;
    int unknown_18_;
#if defined(jpn)
    int unknown_1c_;
    int unknown_20_;
#endif
    int unknown_24_;
    int unknown_28_;
    int unknown_2c_;
#if defined(jpn)
    signed int unknown_30_0_ : 16;
    unsigned int unknown_32_0_ : 8;
    unsigned int unknown_33_0_ : 8;
    int unknown_34_;
#else
    short entryIndex;
#endif
};
extern Struct_0203bdf4* gSpriteTextManager_02105244;
extern "C" int func_020d2ff0(const char* string);

extern "C" ARM int GetSpriteTextWidth_0203c284(const Struct_0203c1c8* spriteText) {
    Struct_0203bdf4* spriteTextManager = gSpriteTextManager_02105244;
    if (spriteTextManager == NULL) return 0;
    Struct_0203bdf4_2* slots;
    int var2 = 0;
    slots = spriteTextManager->slots_4_;
    for (int i = 0; i < 10; ++i) {
        short slotIndex = spriteText->unknown_0_[i];
        if (slotIndex >= 0) ++var2;
        int slotTextLength = func_020d2ff0(slots[slotIndex].unknown_4_);
        switch (slotTextLength) {
            case 2: ++i; break;
            case 4: ++i; ++var2; break;
            case 6: ++i; var2 += 2; break;
        }
    }
    return var2 * spriteText->unknown_20_;
}
#else

extern void* gSpriteTextManager_02105244;

struct Struct_0203c284 {
    char unknown_0_[0x21];
    unsigned char textWidth_21_;
    char unknown_22_[6];
};

// USA: GetSpriteTextWidth_0203c284
extern "C" ARM unsigned char GetSpriteTextWidth_0203c284(char* spriteText) {
    char* spriteTextManager = (char*)gSpriteTextManager_02105244;
    if (spriteTextManager == NULL) return 0;
    {
        struct Struct_0203c284* slots = (struct Struct_0203c284*)(spriteTextManager + 4);
        short slotIndex = *(short*)(spriteText + 0x14);
        if (slotIndex < 0) return 0;
        return slots[slotIndex].textWidth_21_;
    }
}

#endif
