#include <globaldefs.h>

struct Struct_ov031_02235194 {
    void* pThumbSprite_0_;
    char unknown_4_[8];
    void* pTask_c_;
};

extern "C" Struct_ov031_02235194* gScrollBar_ov031_02290cf4;
namespace DuplicatePool {
    extern "C" Struct_ov031_02235194* gScrollBar_ov031_02290cf4;
}
extern "C" int RemoveTask_ov031_0223e2e0(int, void*);
extern "C" void FreeSprite_ov031_0223ba20(void*);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void**);

// USA: FreeScrollBar_ov031_02235194
extern "C" ARM void FreeScrollBar_ov031_02235194(void) {
    RemoveTask_ov031_0223e2e0(0, gScrollBar_ov031_02290cf4->pTask_c_);
    FreeSprite_ov031_0223ba20(gScrollBar_ov031_02290cf4->pThumbSprite_0_);
    FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gScrollBar_ov031_02290cf4);
}
