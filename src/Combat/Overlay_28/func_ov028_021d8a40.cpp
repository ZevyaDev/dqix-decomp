#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov028_021d8a40 {
    char unknown_0_[0x8];
    unsigned int pCharacterData_8_;
    char unknown_c_[0xa0 - 0xc];
    unsigned int characterDataOffset_a0_;
    char unknown_a4_[0xa8 - 0xa4];
    unsigned short width_a8_;
    unsigned short height_aa_;
    unsigned short tileX_ac_;
    unsigned short tileY_ae_;
};

extern "C" void InitTextWindow_0204c684(void* textWindow);

// USA: InitStaffRollTextWindow_ov028_021d8a40
extern "C" ARM void InitStaffRollTextWindow_ov028_021d8a40(Struct_ov028_021d8a40* textWindow, unsigned int characterData) {
    InitTextWindow_0204c684(textWindow);
    textWindow->pCharacterData_8_ = characterData;
    textWindow->tileX_ac_ = 0;
    textWindow->tileY_ae_ = 0;
    textWindow->width_a8_ = 0x20;
    textWindow->height_aa_ = 0x20;
    textWindow->characterDataOffset_a0_ = 0;
}
