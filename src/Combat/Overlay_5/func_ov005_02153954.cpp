#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <Memory/SafeAllocator.h>

struct Struct_ov005_02153954 {
    SafeAllocator unknown_0_;
    SafeAllocator unknown_14_;
    SafeAllocator unknown_28_[8];
    SafeAllocator unknown_c8_[16];
    SafeAllocator unknown_208_;
    SafeAllocator unknown_21c_;
    SafeAllocator unknown_230_;
    SafeAllocator unknown_244_;
    SafeAllocator unknown_258_;
    SafeAllocator unknown_26c_;
    SafeAllocator unknown_280_;
    char unknown_294_[R(0x3d00, 0x3d88) - 0x294];
    char* unknown_3d88_;
    char* unknown_3d8c_;
    char* unknown_3d90_;
    char* unknown_3d94_;
};

// USA: AllocateEquipMenuUIBuffers_ov005_02153954
extern "C" ARM void AllocateEquipMenuUIBuffers_ov005_02153954(Struct_ov005_02153954* equipMenuUI, SafeAllocator* menuAllocator, SafeAllocator* fieldIconAllocator) {
    if (menuAllocator == NULL || fieldIconAllocator == NULL)
        return;
    equipMenuUI->unknown_14_.CreateTypeA(fieldIconAllocator->Allocate(0x1300), 0x1300);
    for (int i = 0; i < 8; i++)
        equipMenuUI->unknown_28_[i].CreateTypeA(fieldIconAllocator->Allocate(R(0x100, 0xe0)), R(0x100, 0xe0));
    for (int i = 0; i < 16; i++)
        equipMenuUI->unknown_c8_[i].CreateTypeA(fieldIconAllocator->Allocate(R(0x100, 0xe0)), R(0x100, 0xe0));
    equipMenuUI->unknown_208_.CreateTypeA(fieldIconAllocator->Allocate(R(0x100, 0xe0)), R(0x100, 0xe0));
    equipMenuUI->unknown_21c_.CreateTypeA(fieldIconAllocator->Allocate(R(0x600, 0xc00)), R(0x600, 0xc00));
    equipMenuUI->unknown_244_.CreateTypeA(menuAllocator->Allocate(0x1e00), 0x1e00);
    equipMenuUI->unknown_0_.CreateTypeA(menuAllocator->Allocate(0x4b00), 0x4b00);
    equipMenuUI->unknown_258_.CreateTypeA(menuAllocator->Allocate(0x4a00), 0x4a00);
    equipMenuUI->unknown_26c_.CreateTypeA(menuAllocator->Allocate(0x1e00), 0x1e00);
    equipMenuUI->unknown_280_.CreateTypeA(fieldIconAllocator->Allocate(0x200), 0x200);
    equipMenuUI->unknown_3d88_ = (char*)menuAllocator->Allocate(0x800);
    equipMenuUI->unknown_3d8c_ = (char*)fieldIconAllocator->Allocate(0x200);
    equipMenuUI->unknown_3d90_ = (char*)menuAllocator->Allocate(0x800);
    equipMenuUI->unknown_3d94_ = (char*)fieldIconAllocator->Allocate(0x200);
}
