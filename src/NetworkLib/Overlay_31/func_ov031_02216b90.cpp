#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov031_02216b90 {
    char unknown_0_[0x1004];
    int requestStatus_1004_;
    char unknown_1008_[0x1c4];
    char inGameName_11cc_[0x34];
    char gsbrcd_1200_[0xc];
    int pAllocate_120c_;
    int pFree_1210_;
    char unknown_1214_[0x100];
    void* pRequest_1314_;
};

struct Struct_ov031_0224e5e8_8 {
    char unknown_0_[8];
    Struct_ov031_02216b90* pWork_8_;
};

struct Struct_ov031_02249b54 {
    const char* pURL_0_;
    char unknown_4_[8];
    int pAllocate_c_;
    int pFree_10_;
    int isNonReleaseServer_14_;
};

struct Struct_02111304_6 {
    char unknown_0_[4];
    void* pActiveContext_4_;
};

struct ProcessorContext;
int GetContextPriority(ProcessorContext*);
extern "C" int InitializeHTTPRequest_ov031_02217c00(void* request, Struct_ov031_02249b54* requestSettings);
extern "C" void UnpackWifiCredentials_ov031_0221ae00(void* credentials);
extern "C" int func_ov031_022173f4(void* arg0, void* arg1, void* arg2);
extern "C" int AddConnectionAndContentLengthHeaders_ov031_02217d1c(void* request);
extern "C" void StartHTTPRequest_ov031_02217db4(void* request, int priority);

extern Struct_ov031_02249b54 gAccountRequestSettings_ov031_02249b54;
extern Struct_ov031_02249b54 gAccountRequestSettings_ov031_02249b54;
extern const char gAccountServerURL_ov031_02249bb8[];
extern Struct_ov031_0224e5e8_8 gAccountRequest_ov031_0224e5e8;
extern int gWifiCredentials_ov031_0224e5f4;
extern Struct_02111304_6 gContextScheduler_02111304;

// USA: SendAccountRequest_ov031_02216b90
extern "C" ARM int SendAccountRequest_ov031_02216b90(int isReloadingCredentials) {
    if (strcmp(gAccountRequestSettings_ov031_02249b54.pURL_0_, gAccountServerURL_ov031_02249bb8) != 0) {
        gAccountRequestSettings_ov031_02249b54.isNonReleaseServer_14_ = 1;
    }
    gAccountRequestSettings_ov031_02249b54.pAllocate_c_ = gAccountRequest_ov031_0224e5e8.pWork_8_->pAllocate_120c_;
    gAccountRequestSettings_ov031_02249b54.pFree_10_ = gAccountRequest_ov031_0224e5e8.pWork_8_->pFree_1210_;
#if defined(jpn)
    if (InitializeHTTPRequest_ov031_02217c00(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_, ((__typeof__(&gAccountRequestSettings_ov031_02249b54))0x0224A754)) != 0) {
#else
    if (InitializeHTTPRequest_ov031_02217c00(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_, ((__typeof__(&gAccountRequestSettings_ov031_02249b54))0x02249B54)) != 0) {
#endif
        return 4;
    }
    if (isReloadingCredentials == 1) {
        UnpackWifiCredentials_ov031_0221ae00(&gWifiCredentials_ov031_0224e5f4);
    }
    gAccountRequest_ov031_0224e5e8.pWork_8_->requestStatus_1004_ = func_ov031_022173f4(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_,
                                                          gAccountRequest_ov031_0224e5e8.pWork_8_->gsbrcd_1200_,
                                                          gAccountRequest_ov031_0224e5e8.pWork_8_->inGameName_11cc_);
    if (gAccountRequest_ov031_0224e5e8.pWork_8_->requestStatus_1004_ != 0) {
        return 4;
    }
    if (AddConnectionAndContentLengthHeaders_ov031_02217d1c(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_) != 0) {
        return 4;
    }
    StartHTTPRequest_ov031_02217db4(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_,
                        GetContextPriority((ProcessorContext*)gContextScheduler_02111304.pActiveContext_4_) - 1);
    return 0;
}
