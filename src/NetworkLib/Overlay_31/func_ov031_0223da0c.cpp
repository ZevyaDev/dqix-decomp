#include <globaldefs.h>

struct Struct_ov031_0223da0c {
    char unknown_0_[0x808];
    void* unknown_808_;
};

extern "C" Struct_ov031_0223da0c* gOAMBuffers_ov031_02290d60;
namespace DuplicatePool {
    extern "C" Struct_ov031_0223da0c* gOAMBuffers_ov031_02290d60;
}
extern "C" int RemoveTask_ov031_0223e2e0(int, void*);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void**);

// USA: func_ov031_0223da0c
extern "C" ARM void func_ov031_0223da0c(void) {
    RemoveTask_ov031_0223e2e0(1, gOAMBuffers_ov031_02290d60->unknown_808_);
    FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gOAMBuffers_ov031_02290d60);
}
