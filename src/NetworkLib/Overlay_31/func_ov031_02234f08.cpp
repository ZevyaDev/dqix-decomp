#include <globaldefs.h>

struct Struct_ov031_02234f08 {
    void* pUploadTask_0_;
};

extern "C" Struct_ov031_02234f08* gMainBG2ScreenBuffer_ov031_02290ce8;
namespace DuplicatePool {
    extern "C" Struct_ov031_02234f08* gMainBG2ScreenBuffer_ov031_02290ce8;
}
extern "C" int RemoveTask_ov031_0223e2e0(int, void*);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void**);

// USA: FreeMainBG2ScreenBuffer_ov031_02234f08
extern "C" ARM void FreeMainBG2ScreenBuffer_ov031_02234f08(void) {
    RemoveTask_ov031_0223e2e0(1, gMainBG2ScreenBuffer_ov031_02290ce8->pUploadTask_0_);
    FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gMainBG2ScreenBuffer_ov031_02290ce8);
}
