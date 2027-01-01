#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "NitroSDK/ProcessorContext.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


struct Struct_ov031_0221a518 {
    void* pAllocate_0_;
    void* pFree_4_;
    unsigned char unknown_8_[0x1b38];
    ProcessorContext requestContext_1b40_;
    unsigned char unknown_1c08_[0x1c1c - 0x1c00];
    void* pServiceInfo_1c24_;
};
struct Struct_ov031_0221a518_2 {
    const char* pURL_0_;
    int unknown_4_;
    unsigned int responseBufferSize_8_;
    void* pAllocate_c_;
    void* pFree_10_;
    int unknown_14_;
    int timeout_18_;
};
extern Struct_ov031_0221a518* gServiceHostRequest_ov031_0224e69c;
extern const char* gAccountRequestSettings_ov031_02249b54;
extern const char gAccountServerURL_ov031_0224a264[];
extern const char gActionKey_ov031_0224a284[];
extern const char gServiceHostActionValue_ov031_0224a28c[];
extern const char gServiceCodeKey_ov031_0224a294[];
extern "C" void func_020c9be0();
extern "C" int InitializeHTTPRequest_ov031_02217c00(void*, Struct_ov031_0221a518_2*);
extern "C" int AddLoginInfoToRequest_ov031_022178b4(void*, void*, int);
extern "C" void ReleaseHTTPRequest_ov031_022183b4(void*);
extern "C" int AddFormFieldToRequest_ov031_02218604(void*, const char*, const void*, int);
extern "C" int AddConnectionAndContentLengthHeaders_ov031_02217d1c(void*);
extern "C" void StartHTTPRequest_ov031_02217db4(void*, int);
extern "C" int FillLoginInfo_ov031_022175dc(void*);
bool IsContextInactive(ProcessorContext*);
extern "C" void SetNetworkError_ov031_02211b08(int, int);

// USA: func_ov031_0221a518
extern "C" ARM int func_ov031_0221a518(const void* arg0, void* arg1) {
    gServiceHostRequest_ov031_0224e69c->pServiceInfo_1c24_ = arg1;
    VectorizedMemset(arg1, 0, 0x174);
    if (gServiceHostRequest_ov031_0224e69c->requestContext_1b40_.uniqueID && !IsContextInactive(&gServiceHostRequest_ov031_0224e69c->requestContext_1b40_)) func_020c9be0();
    Struct_ov031_0221a518_2 var0;
    Struct_ov031_0221a518* var1 = gServiceHostRequest_ov031_0224e69c;
    var0.pURL_0_ = gAccountRequestSettings_ov031_02249b54;
    var0.unknown_4_ = 0;
    var0.responseBufferSize_8_ = 0x1000;
    var0.pAllocate_c_ = var1->pAllocate_0_;
    var0.pFree_10_ = var1->pFree_4_;
    if (strcmp(var0.pURL_0_, gAccountServerURL_ov031_0224a264) != 0) var0.unknown_14_ = 1;
    else var0.unknown_14_ = 0;
    var0.timeout_18_ = 20000;
    if (InitializeHTTPRequest_ov031_02217c00(var1->unknown_8_, &var0)) {
        SetNetworkError_ov031_02211b08(9, -24100);
        return 0;
    }
    unsigned char var2[0x94];
    if (!FillLoginInfo_ov031_022175dc(var2) || !AddLoginInfoToRequest_ov031_022178b4(gServiceHostRequest_ov031_0224e69c->unknown_8_, var2, 0)) {
        ReleaseHTTPRequest_ov031_022183b4(gServiceHostRequest_ov031_0224e69c->unknown_8_);
        SetNetworkError_ov031_02211b08(9, -24100);
        return 0;
    }
    if (AddFormFieldToRequest_ov031_02218604(gServiceHostRequest_ov031_0224e69c->unknown_8_, gActionKey_ov031_0224a284, gServiceHostActionValue_ov031_0224a28c, 6) ||
        AddFormFieldToRequest_ov031_02218604(gServiceHostRequest_ov031_0224e69c->unknown_8_, gServiceCodeKey_ov031_0224a294, arg0, 4)) {
        ReleaseHTTPRequest_ov031_022183b4(gServiceHostRequest_ov031_0224e69c->unknown_8_);
        SetNetworkError_ov031_02211b08(9, -24100);
        return 0;
    }
    if (AddConnectionAndContentLengthHeaders_ov031_02217d1c(gServiceHostRequest_ov031_0224e69c->unknown_8_)) {
        ReleaseHTTPRequest_ov031_022183b4(gServiceHostRequest_ov031_0224e69c->unknown_8_);
        SetNetworkError_ov031_02211b08(9, -24100);
        return 0;
    }
    int var3 = GetContextPriority(gContextScheduler_02111304.activeContext);
    StartHTTPRequest_ov031_02217db4(gServiceHostRequest_ov031_0224e69c->unknown_8_, var3 - 1);
    if (gServiceHostRequest_ov031_0224e69c->requestContext_1b40_.uniqueID) return 1;
    ReleaseHTTPRequest_ov031_022183b4(gServiceHostRequest_ov031_0224e69c->unknown_8_);
    SetNetworkError_ov031_02211b08(9, -24100);
    return 0;
}
