#include <globaldefs.h>
#include "NitroSDK/Memory.h"

typedef void* (*Type_ov031_022167c8)(const char*, unsigned int);
union Struct_ov031_022167c8 {
    struct {
        char unknown_0_[0x40];
        Type_ov031_022167c8 unknown_40_;
        int unknown_44_;
    } accountParameters_0_;
    unsigned int unknown1_0_[18];
};
struct Struct_ov031_022167c8_2 {
    char unknown_0_[0x1004];
    int requestStatus_1004_;
    struct {
        unsigned int unknown_0_;
        char unknown_4_[0x1c0];
    } accountResult_1008_;
    union {
        Struct_ov031_022167c8 unknown_0_;
        struct {
            char unknown_0_[0x32];
            unsigned short unknown_32_;
            char unknown_34_[0xb];
            unsigned char unknown_3f_;
        } unknown1_0_;
    } accountParameters_11cc_;
    char unknown_1214_[0x100];
    void* pRequest_1314_;
};
struct Struct_ov031_0224e5e8 {
    int unknown_0_;
    int isWFCFieldIncluded_4_;
    Struct_ov031_022167c8_2* pWork_8_;
};
extern Struct_ov031_0224e5e8 gAccountRequest_ov031_0224e5e8;
extern const char gAccountRequestAllocDebugLabel_ov031_02249b98[];
extern "C" int SendAccountRequest_ov031_02216b90(int);
extern "C" void StartAccountRequestWorker_ov031_022168ec();

// USA: CreateAndStartAccountRequest_ov031_022167c8
extern "C" ARM int CreateAndStartAccountRequest_ov031_022167c8(Struct_ov031_022167c8* accountParameters, void* request) {
    Type_ov031_022167c8 allocate = accountParameters->accountParameters_0_.unknown_40_;
    if (gAccountRequest_ov031_0224e5e8.pWork_8_) return 2;
    gAccountRequest_ov031_0224e5e8.pWork_8_ = (Struct_ov031_022167c8_2*)allocate(gAccountRequestAllocDebugLabel_ov031_02249b98, 0x13f4);
    if (!gAccountRequest_ov031_0224e5e8.pWork_8_) return 2;
    VectorizedMemset(gAccountRequest_ov031_0224e5e8.pWork_8_, 0, 0x13f4);
    gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_ = request;
    gAccountRequest_ov031_0224e5e8.unknown_0_ = 0;
    VectorizedMemset(&gAccountRequest_ov031_0224e5e8.pWork_8_->accountResult_1008_, 0, 0x1c4);
    gAccountRequest_ov031_0224e5e8.pWork_8_->accountResult_1008_.unknown_0_ = 0x4e84;
    gAccountRequest_ov031_0224e5e8.pWork_8_->accountParameters_11cc_.unknown_0_ = *accountParameters;
    gAccountRequest_ov031_0224e5e8.pWork_8_->accountParameters_11cc_.unknown1_0_.unknown_32_ = 0;
    gAccountRequest_ov031_0224e5e8.pWork_8_->accountParameters_11cc_.unknown1_0_.unknown_3f_ = 0;
    gAccountRequest_ov031_0224e5e8.pWork_8_->requestStatus_1004_ = SendAccountRequest_ov031_02216b90(1);
    if (gAccountRequest_ov031_0224e5e8.pWork_8_->requestStatus_1004_) return gAccountRequest_ov031_0224e5e8.pWork_8_->requestStatus_1004_;
    gAccountRequest_ov031_0224e5e8.isWFCFieldIncluded_4_ = 0;
    StartAccountRequestWorker_ov031_022168ec();
    return 0;
}
