#include <globaldefs.h>
#include "NitroSDK/Memory.h"

typedef void* (*Type_ov031_02217c00)(const char*, unsigned int);
union Struct_ov031_02217c00 {
    struct {
        const char* unknown_0_;
        int unknown_4_;
        int unknown_8_;
        Type_ov031_02217c00 unknown_c_;
        int unknown_10_;
        int unknown_14_;
        int unknown_18_;
    } requestSettings_0_;
    unsigned int unknown1_0_[7];
};
struct Struct_ov031_02217c00_2 {
    char unknown_0_[0x1000];
    struct Header {
        unsigned char initializedMark_0_;
        char unknown_1_[3];
        Struct_ov031_02217c00 settings_4_;
        int status_20_;
    } unknown_1000_;
    char unknown_1024_[0x9a8];
    void* pReceiveBuffer_19cc_;
    void* pSendBuffer_19d0_;
    char unknown_19d4_[0x34];
    struct {
        char unknown_0_[0x28];
        int unknown_28_;
        int unknown_2c_;
        char unknown_30_[0x1dc];
    } responseBuffer_1a08_;
};
extern "C" int AllocateHTTPTextBuffer_ov031_022187a4(char*, void*, int);
extern "C" int func_ov031_022188e4(Struct_ov031_02217c00_2*, const char*);
extern "C" int func_ov031_02218468(Struct_ov031_02217c00_2*);
extern const char gHTTPReceiveBufferAllocDebugLabel_ov031_02249db4[];
extern const char gHTTPSendBufferAllocDebugLabel_ov031_02249dcc[];

static inline Struct_ov031_02217c00_2::Header* inline_ov031_02217c00(Struct_ov031_02217c00_2* arg0) {
    return &arg0->unknown_1000_;
}

// USA: InitializeHTTPRequest_ov031_02217c00
extern "C" ARM int InitializeHTTPRequest_ov031_02217c00(Struct_ov031_02217c00_2* request, Struct_ov031_02217c00* requestSettings) {
    Type_ov031_02217c00 allocate = requestSettings->requestSettings_0_.unknown_c_;
    VectorizedMemset(request, 0, 0x1c14);
    request->responseBuffer_1a08_.unknown_28_ = -1;
    request->responseBuffer_1a08_.unknown_2c_ = -1;
    request->unknown_1000_.settings_4_ = *requestSettings;
    request->pReceiveBuffer_19cc_ = allocate(gHTTPReceiveBufferAllocDebugLabel_ov031_02249db4, 0xb68);
    if (!request->pReceiveBuffer_19cc_) {
        request->unknown_1000_.status_20_ = 1;
        return 1;
    }
    request->pSendBuffer_19d0_ = allocate(gHTTPSendBufferAllocDebugLabel_ov031_02249dcc, 0x5ea);
    if (!request->pSendBuffer_19d0_) {
        request->unknown_1000_.status_20_ = 1;
        return 1;
    }
    switch (AllocateHTTPTextBuffer_ov031_022187a4((char*)request, &request->responseBuffer_1a08_, request->unknown_1000_.settings_4_.requestSettings_0_.unknown_8_)) {
    case 0: {
        Struct_ov031_02217c00_2::Header* bufferFailureHeader = inline_ov031_02217c00(request);
        int bufferFailureStatus = 1;
        bufferFailureHeader->status_20_ = bufferFailureStatus;
        return bufferFailureStatus;
    }
    default:
        break;
    }
    switch (func_ov031_022188e4(request, requestSettings->requestSettings_0_.unknown_0_)) {
    case 0: {
        Struct_ov031_02217c00_2::Header* urlFailureHeader = inline_ov031_02217c00(request);
        int urlFailureStatus = 1;
        urlFailureHeader->status_20_ = urlFailureStatus;
        return urlFailureStatus;
    }
    default:
        break;
    }
    request->unknown_1000_.status_20_ = func_ov031_02218468(request);
    if (request->unknown_1000_.status_20_ == 0) request->unknown_1000_.initializedMark_0_ = 0xff;
    return request->unknown_1000_.status_20_;
}
