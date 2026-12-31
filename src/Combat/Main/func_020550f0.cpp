#include <globaldefs.h>

struct Struct_020546c8;
extern "C" void* GetBeffFile_02055080(struct Struct_020546c8* beffResource);

struct Struct_020550f0 {
    char unknown_0_[0x10];
    void* pEmitterSettings_10_;
};

// USA: GetBeffEmitterSettings_020550f0
extern "C" ARM void* GetBeffEmitterSettings_020550f0(struct Struct_020546c8* beffResource) {
    struct Struct_020550f0* beffFile = (struct Struct_020550f0*)GetBeffFile_02055080(beffResource);
    return beffFile == NULL ? NULL : beffFile->pEmitterSettings_10_;
}
