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

// USA: func_ov028_021d8a40
extern "C" ARM void func_ov028_021d8a40(Struct_ov028_021d8a40* arg0, unsigned int arg1) {
    InitTextWindow_0204c684(arg0);
    arg0->pCharacterData_8_ = arg1;
    arg0->tileX_ac_ = 0;
    arg0->tileY_ae_ = 0;
    arg0->width_a8_ = 0x20;
    arg0->height_aa_ = 0x20;
    arg0->characterDataOffset_a0_ = 0;
}
