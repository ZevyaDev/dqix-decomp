#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_02055558 {
    int id_0_;
    int pAllocator_4_;
    int pTextureArena_8_;
    int pFileData_c_;
    int fileSize_10_;
    char unknown_14_[0xc0 - 0x14];
    char unknown_c0_[4];
};

extern "C" void InitBeffResource_02054f80(void* beffResource);

// USA: func_02055558
extern "C" ARM int func_02055558(struct Struct_02055558* arg0, int arg1, int arg2, int arg3, int arg4, int arg5) {
    ((Object3D*)&arg0->unknown_14_)->Initialize();
    InitBeffResource_02054f80(&arg0->unknown_c0_);
    arg0->id_0_ = arg1;
    arg0->pAllocator_4_ = arg2;
    arg0->pTextureArena_8_ = arg5;
    arg0->pFileData_c_ = arg3;
    arg0->fileSize_10_ = arg4;
    return 1;
}
