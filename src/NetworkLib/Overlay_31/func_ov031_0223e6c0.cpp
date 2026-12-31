#include <globaldefs.h>

typedef void* (*Type_ov031_022128fc)(unsigned int, unsigned int);
typedef void (*Type_ov031_022128fc_2)(void*);
struct Struct_ov031_02290da0_2 {
    int unknown_0_;
    int hasAccessPointInfo_4_;
    void* pToken_8_;
    Type_ov031_022128fc pAllocate_c_;
    void* pURL_10_;
    int isInitialized_14_;
    void* pResultCallback_18_;
    int errorCode_1c_;
    Type_ov031_022128fc_2 pFree_20_;
    int requestId_24_;
    int pFirstAttribute_28_, pSecondAttribute_2c_, pThirdAttribute_30_;
};
extern Struct_ov031_02290da0_2 gDownloadCleanupCallback_ov031_02290da0;
extern unsigned char gDownloadMACAddressText_ov031_02290de0[], gDownloadGameCode_ov031_02290dd4[], gDownloadPassword_ov031_02290e0c[], gDownloadAccessPointInfoText_ov031_02290df4[];
extern char gDownloadUserAgent_ov031_02290e28[];
extern "C" void func_ov031_0223fae8(void*);
extern "C" int func_ov031_0223ea60(char*);
extern "C" void* func_ov031_0223e674(const char*);
extern "C" int EncodeBase64_ov031_0223e454(void*, const void*, int);
extern "C" int func_ov031_0223fa34();
extern "C" int func_ov031_0223f9f0();
extern "C" int func_ov031_0223fcd4(Type_ov031_022128fc, Type_ov031_022128fc_2, int);
extern "C" int func_ov031_0223e8d4(void*);
extern "C" void func_ov031_0223fa08();

// USA: InitializeDownloadClient_ov031_0223e6c0
extern "C" ARM int InitializeDownloadClient_ov031_0223e6c0(Type_ov031_022128fc allocate, Type_ov031_022128fc_2 freeMemory, const char* url, const char* token, const void* gameCode, const void* password, void* resultCallback) {
    gDownloadCleanupCallback_ov031_02290da0.pAllocate_c_ = allocate;
    gDownloadCleanupCallback_ov031_02290da0.pFree_20_ = freeMemory;
    gDownloadCleanupCallback_ov031_02290da0.pResultCallback_18_ = resultCallback;
    gDownloadCleanupCallback_ov031_02290da0.errorCode_1c_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.pFirstAttribute_28_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.pSecondAttribute_2c_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.pThirdAttribute_30_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.hasAccessPointInfo_4_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.requestId_24_ = -1;
    gDownloadCleanupCallback_ov031_02290da0.pToken_8_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.pURL_10_ = 0;
    func_ov031_0223fae8(gDownloadMACAddressText_ov031_02290de0);
    func_ov031_0223ea60(gDownloadUserAgent_ov031_02290e28);
    if ((gDownloadCleanupCallback_ov031_02290da0.pURL_10_ = func_ov031_0223e674(url)) &&
        (gDownloadCleanupCallback_ov031_02290da0.pToken_8_ = func_ov031_0223e674(token))) {
        int encodedLength = EncodeBase64_ov031_0223e454(gDownloadGameCode_ov031_02290dd4, gameCode, 4);
        gDownloadGameCode_ov031_02290dd4[encodedLength] = 0;
        encodedLength = EncodeBase64_ov031_0223e454(gDownloadPassword_ov031_02290e0c, password, 16);
        gDownloadPassword_ov031_02290e0c[encodedLength] = 0;
        if (func_ov031_0223fa34() && func_ov031_0223f9f0()) {
            if (func_ov031_0223fcd4(allocate, freeMemory, 10)) {
                gDownloadCleanupCallback_ov031_02290da0.hasAccessPointInfo_4_ = func_ov031_0223e8d4(gDownloadAccessPointInfoText_ov031_02290df4);
                gDownloadCleanupCallback_ov031_02290da0.isInitialized_14_ = 1;
                return 1;
            }
            func_ov031_0223fa08();
        }
        gDownloadCleanupCallback_ov031_02290da0.pFree_20_(gDownloadCleanupCallback_ov031_02290da0.pToken_8_);
        gDownloadCleanupCallback_ov031_02290da0.pFree_20_(gDownloadCleanupCallback_ov031_02290da0.pURL_10_);
        gDownloadCleanupCallback_ov031_02290da0.errorCode_1c_ = 8;
        return 0;
    }
    if (gDownloadCleanupCallback_ov031_02290da0.pToken_8_) gDownloadCleanupCallback_ov031_02290da0.pFree_20_(gDownloadCleanupCallback_ov031_02290da0.pToken_8_);
    if (gDownloadCleanupCallback_ov031_02290da0.pURL_10_) gDownloadCleanupCallback_ov031_02290da0.pFree_20_(gDownloadCleanupCallback_ov031_02290da0.pURL_10_);
    gDownloadCleanupCallback_ov031_02290da0.errorCode_1c_ = 1;
    return 0;
}
