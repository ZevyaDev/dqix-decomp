#include <globaldefs.h>
#include "std_library_functions.h"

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
struct Struct_0203bdf4 {
    void* pOAMEntries_0_;
    Struct_0203bdf4_2 slots_4_[96];
};
#else
struct Struct_0203bdf4_2 {
    unsigned char unknown_0_[32];
    unsigned char unknown_20_[8];
};
struct Struct_0203bdf4 {
    void* pOAMEntries_0_;
    Struct_0203bdf4_2 slots_4_[32];
};
#endif

extern Struct_0203bdf4* gSpriteTextManager_02105244;
extern "C" int func_020d2ff0(const char* string);
extern "C" void func_02042764(const unsigned char* arg0, char* arg1, int arg2);

#if defined(jpn)
// USA: GetSpriteTextString_0203c248
extern "C" ARM void GetSpriteTextString_0203c248(const short* spriteText, char* outText) {
    Struct_0203bdf4* spriteTextManager = gSpriteTextManager_02105244;
    if (spriteTextManager == NULL) return;
    Struct_0203bdf4_2* slots;
    int outLength = 0;
    slots = spriteTextManager->slots_4_;

    for (int i = 0; i < 10; ++i) {
        short slotIndex = spriteText[i];
        if (slotIndex >= 0) {
            Struct_0203bdf4_2* slot = &slots[slotIndex];
            int slotTextLength = func_020d2ff0(slot->unknown_4_);
            memcpy(outText + outLength, slot->unknown_4_, slotTextLength);
            outLength += slotTextLength;
            ++i;
        }
    }
}
#else
// USA: GetSpriteTextString_0203c248
extern "C" ARM void GetSpriteTextString_0203c248(char* spriteText, int outText) {
    Struct_0203bdf4* spriteTextManager = gSpriteTextManager_02105244;
    Struct_0203bdf4_2* slots;
    short slotIndex;
    if (spriteTextManager == NULL) return;
    slots = spriteTextManager->slots_4_;
    slotIndex = *reinterpret_cast<short*>(spriteText + 0x14);
    if (slotIndex < 0) return;
    func_02042764(slots[slotIndex].unknown_0_, reinterpret_cast<char*>(outText), 0);
}
#endif
