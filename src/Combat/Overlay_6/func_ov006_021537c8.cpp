#include <globaldefs.h>

struct Struct_ov006_021537c8 {
    char unknown_0_[0x4];
    short** pItemIds_4_;
    unsigned char** pItemCounts_8_;
    unsigned short* pEntryCounts_c_;
};

// USA: func_ov006_021537c8
extern "C" ARM void func_ov006_021537c8(Struct_ov006_021537c8* arg0, short** arg1, unsigned char** arg2, unsigned short* arg3) {
    arg0->pItemIds_4_ = arg1;
    arg0->pItemCounts_8_ = arg2;
    arg0->pEntryCounts_c_ = arg3;
}
