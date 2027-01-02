#include <globaldefs.h>

extern "C" {
    int func_ov031_0223e9d4(void*, void*, int, int);
    int AddHTTPFormField_ov031_02240074(void*, void*, int);
    void EncodeBase64_ov031_0223e454(void*, void*, int);
    int GetStringLength_ov031_0223fb48(const char*);
    void func_ov031_0223ea84(void);
    int func_ov031_02240890(int, int, void*, int, void*, void*);
}

extern "C" int func_ov031_0223fa60(void);
extern "C" void ClearAuthenticationBusy_ov031_0223faa8(void);
extern "C" void ZeroBytes_ov031_0223fb60(void*, unsigned int);

struct Struct_ov031_0223edb4;
extern "C" void DiscardDownloadRequest_ov031_0223edb4(void* context, struct Struct_ov031_0223edb4* request);

struct Struct_ov031_0223ede0;
extern "C" int func_ov031_022400e8(Struct_ov031_0223ede0*, int, int);

struct Struct_ov031_0223ede0_2;
extern "C" int func_ov031_02240050(Struct_ov031_0223ede0_2*, int, int);

typedef void* (*Type_ov031_02212c3c)(int, int);
extern Type_ov031_02212c3c gDownloadAllocateFunction_ov031_02290dac;
extern void (*gDownloadFreeFunction_ov031_02290dc0)(void*);
extern int data_ov031_02290dbc;
extern int gDownloadResultCallback_ov031_02290db8;
extern int gDownloadURL_ov031_02290db0;
extern int gDownloadCartridgeGameCode_ov031_02290e88;
extern int gDownloadUserId_ov031_02290e94;
extern int gCertificateAuthorities_ov031_0224c6b0;
extern int gUserAgentHeader_ov031_0224c6d0;
extern int gDownloadUserAgent_ov031_02290e28;
extern int gGameCodeKey_ov031_0224c6dc;
extern int gDownloadGameCode_ov031_02290dd4;
extern int gCartridgeGameCodeKey_ov031_0224c6e4;
extern int gPasswordKey_ov031_0224c6f0;
extern int gDownloadPassword_ov031_02290e0c;
extern int gDownloadToken_ov031_02290da8;
extern int gTokenKey_ov031_0224c6f8;
extern int gUserIdKey_ov031_0224c700;
extern int gMACAddressKey_ov031_0224c708;
extern int gDownloadMACAddressText_ov031_02290de0;
extern int gActionKey_ov031_0224c710;
struct Struct_ov031_02290dc8 { int pFirstAttribute_0_; int pSecondAttribute_4_; int pThirdAttribute_8_; };
extern Struct_ov031_02290dc8 data_ov031_02290dc8;
extern int gFirstAttributeKey_ov031_0224c718;
extern int gSecondAttributeKey_ov031_0224c720;
extern int gThirdAttributeKey_ov031_0224c728;
extern int data_ov031_02290da4;
extern int gAccessPointInfoKey_ov031_0224c730;
extern int gDownloadAccessPointInfoText_ov031_02290df4;
extern char gDownloadOptionalLogDataText_ov031_02290eac[0x59];
extern int gOptionalLogDataKey_ov031_0224c738;

// USA: CreateDownloadRequest_ov031_0223ede0
extern "C" ARM int CreateDownloadRequest_ov031_0223ede0(void** outContext, void** outRequest, void* action, void* responseBuffer, int responseBufferSize, const char* optionalLogText) {
    if (!func_ov031_0223e9d4(&gDownloadCartridgeGameCode_ov031_02290e88, &gDownloadUserId_ov031_02290e94, (int)action, (int)responseBuffer)) {
        data_ov031_02290dbc = 8;
        return 0;
    }
    void* context = gDownloadAllocateFunction_ov031_02290dac(0x24, 4);
    if (!context) {
        data_ov031_02290dbc = 1;
        return 0;
    }
    *(int*)((char*)context + 8) = gDownloadResultCallback_ov031_02290db8;
    *(int*)((char*)context + 0xc) = 0;
    if (!func_ov031_0223fa60()) {
        gDownloadFreeFunction_ov031_02290dc0(context);
        data_ov031_02290dbc = 2;
        return 0;
    }
    int request = func_ov031_02240890(gDownloadURL_ov031_02290db0, 1, responseBuffer, responseBufferSize, (void*)func_ov031_0223ea84, context);
    if (!request) {
        ClearAuthenticationBusy_ov031_0223faa8();
        gDownloadFreeFunction_ov031_02290dc0(context);
        data_ov031_02290dbc = 3;
        return 0;
    }
    *outContext = context;
    *outRequest = (void*)request;
    if (!func_ov031_022400e8((Struct_ov031_0223ede0*)request, (int)&gCertificateAuthorities_ov031_0224c6b0, 1)) goto fail;
    if (!func_ov031_02240050((Struct_ov031_0223ede0_2*)request, (int)&gUserAgentHeader_ov031_0224c6d0, (int)&gDownloadUserAgent_ov031_02290e28)) goto fail;
    if (!AddHTTPFormField_ov031_02240074((void*)request, &gGameCodeKey_ov031_0224c6dc, (int)&gDownloadGameCode_ov031_02290dd4)) goto fail;
    if (!AddHTTPFormField_ov031_02240074((void*)request, &gCartridgeGameCodeKey_ov031_0224c6e4, (int)&gDownloadCartridgeGameCode_ov031_02290e88)) goto fail;
    if (!AddHTTPFormField_ov031_02240074((void*)request, &gPasswordKey_ov031_0224c6f0, (int)&gDownloadPassword_ov031_02290e0c)) goto fail;
    if (!AddHTTPFormField_ov031_02240074((void*)request, &gTokenKey_ov031_0224c6f8, gDownloadToken_ov031_02290da8)) goto fail;
    if (!AddHTTPFormField_ov031_02240074((void*)request, &gUserIdKey_ov031_0224c700, (int)&gDownloadUserId_ov031_02290e94)) goto fail;
    if (!AddHTTPFormField_ov031_02240074((void*)request, &gMACAddressKey_ov031_0224c708, (int)&gDownloadMACAddressText_ov031_02290de0)) goto fail;
    if (!AddHTTPFormField_ov031_02240074((void*)request, &gActionKey_ov031_0224c710, (int)action)) goto fail;
    if (data_ov031_02290dc8.pFirstAttribute_0_) {
        if (!AddHTTPFormField_ov031_02240074((void*)request, &gFirstAttributeKey_ov031_0224c718, data_ov031_02290dc8.pFirstAttribute_0_)) goto fail;
    }
    if (data_ov031_02290dc8.pSecondAttribute_4_) {
        if (!AddHTTPFormField_ov031_02240074((void*)request, &gSecondAttributeKey_ov031_0224c720, data_ov031_02290dc8.pSecondAttribute_4_)) goto fail;
    }
    if (data_ov031_02290dc8.pThirdAttribute_8_) {
        if (!AddHTTPFormField_ov031_02240074((void*)request, &gThirdAttributeKey_ov031_0224c728, data_ov031_02290dc8.pThirdAttribute_8_)) goto fail;
    }
    if (data_ov031_02290da4) {
        if (!AddHTTPFormField_ov031_02240074((void*)request, &gAccessPointInfoKey_ov031_0224c730, (int)&gDownloadAccessPointInfoText_ov031_02290df4)) goto fail;
    }
    if (optionalLogText) {
        int logTextLength = GetStringLength_ov031_0223fb48(optionalLogText);
        if (logTextLength > 0x40) {
            data_ov031_02290dbc = 7;
            DiscardDownloadRequest_ov031_0223edb4(context, (struct Struct_ov031_0223edb4*)request);
            return 0;
        }
        ZeroBytes_ov031_0223fb60(gDownloadOptionalLogDataText_ov031_02290eac, 0x59);
        EncodeBase64_ov031_0223e454(gDownloadOptionalLogDataText_ov031_02290eac, (void*)optionalLogText, logTextLength);
        if (!AddHTTPFormField_ov031_02240074((void*)request, &gOptionalLogDataKey_ov031_0224c738, (int)&gDownloadOptionalLogDataText_ov031_02290eac)) goto fail;
    }
    return 1;
fail:
    DiscardDownloadRequest_ov031_0223edb4(context, (struct Struct_ov031_0223edb4*)request);
    data_ov031_02290dbc = 1;
    return 0;
}
