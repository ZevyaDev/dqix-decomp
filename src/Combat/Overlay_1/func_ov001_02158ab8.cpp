#include <globaldefs.h>

struct Struct_ov001_02158ab8 {
    char unknown_0_[0x8];
    void* pFirstViewCommand_8_;   // 0x8
    void* unknown_c_; // 0xc
    void* pFirstOrbitCommand_10_;   // 0x10
    void* unknown_14_; // 0x14
    void* unknown_18_;   // 0x18
    void* unknown_1c_; // 0x1c
    void* pFirstShakeCommand_20_;   // 0x20
};

// USA: func_ov001_02158ab8
extern "C" ARM int func_ov001_02158ab8(struct Struct_ov001_02158ab8* arg0) {
    return arg0->pFirstViewCommand_8_ == NULL && arg0->pFirstOrbitCommand_10_ == NULL && arg0->unknown_18_ == NULL && arg0->pFirstShakeCommand_20_ == NULL;
}
