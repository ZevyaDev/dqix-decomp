#include <globaldefs.h>

struct Struct_ov025_021eb204 {
    int loadTaskId_0_;
    short effectId_4_;
    short effectFileNumber_6_;
    unsigned char effectNameKind_8_;
    unsigned char loadState_9_;
};

// USA: func_ov025_021eb3c0
extern "C" ARM void func_ov025_021eb3c0(struct Struct_ov025_021eb204* arg0) {
    arg0->effectId_4_ = 0;
    arg0->effectFileNumber_6_ = 0;
    arg0->effectNameKind_8_ = 0;
    arg0->loadState_9_ = 0;
    arg0->loadTaskId_0_ = -1;
}
