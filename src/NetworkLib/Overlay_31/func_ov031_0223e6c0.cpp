#include <globaldefs.h>

typedef void* (*Type_ov031_022128fc)(unsigned int, unsigned int);
typedef void (*Type_ov031_022128fc_2)(void*);
struct Struct_ov031_02290da0_2 {
    int unknown_0_;
    int unknown_4_;
    void* pToken_8_;
    Type_ov031_022128fc unknown_c_;
    void* pURL_10_;
    int unknown_14_;
    void* unknown_18_;
    int unknown_1c_;
    Type_ov031_022128fc_2 unknown_20_;
    int unknown_24_;
    int unknown_28_, unknown_2c_, unknown_30_;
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

// USA: func_ov031_0223e6c0
extern "C" ARM int func_ov031_0223e6c0(Type_ov031_022128fc arg0, Type_ov031_022128fc_2 arg1, const char* arg2, const char* arg3, const void* arg4, const void* arg5, void* arg6) {
    gDownloadCleanupCallback_ov031_02290da0.unknown_c_ = arg0;
    gDownloadCleanupCallback_ov031_02290da0.unknown_20_ = arg1;
    gDownloadCleanupCallback_ov031_02290da0.unknown_18_ = arg6;
    gDownloadCleanupCallback_ov031_02290da0.unknown_1c_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.unknown_28_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.unknown_2c_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.unknown_30_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.unknown_4_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.unknown_24_ = -1;
    gDownloadCleanupCallback_ov031_02290da0.pToken_8_ = 0;
    gDownloadCleanupCallback_ov031_02290da0.pURL_10_ = 0;
    func_ov031_0223fae8(gDownloadMACAddressText_ov031_02290de0);
    func_ov031_0223ea60(gDownloadUserAgent_ov031_02290e28);
    if ((gDownloadCleanupCallback_ov031_02290da0.pURL_10_ = func_ov031_0223e674(arg2)) &&
        (gDownloadCleanupCallback_ov031_02290da0.pToken_8_ = func_ov031_0223e674(arg3))) {
        int var0 = EncodeBase64_ov031_0223e454(gDownloadGameCode_ov031_02290dd4, arg4, 4);
        gDownloadGameCode_ov031_02290dd4[var0] = 0;
        var0 = EncodeBase64_ov031_0223e454(gDownloadPassword_ov031_02290e0c, arg5, 16);
        gDownloadPassword_ov031_02290e0c[var0] = 0;
        if (func_ov031_0223fa34() && func_ov031_0223f9f0()) {
            if (func_ov031_0223fcd4(arg0, arg1, 10)) {
                gDownloadCleanupCallback_ov031_02290da0.unknown_4_ = func_ov031_0223e8d4(gDownloadAccessPointInfoText_ov031_02290df4);
                gDownloadCleanupCallback_ov031_02290da0.unknown_14_ = 1;
                return 1;
            }
            func_ov031_0223fa08();
        }
        gDownloadCleanupCallback_ov031_02290da0.unknown_20_(gDownloadCleanupCallback_ov031_02290da0.pToken_8_);
        gDownloadCleanupCallback_ov031_02290da0.unknown_20_(gDownloadCleanupCallback_ov031_02290da0.pURL_10_);
        gDownloadCleanupCallback_ov031_02290da0.unknown_1c_ = 8;
        return 0;
    }
    if (gDownloadCleanupCallback_ov031_02290da0.pToken_8_) gDownloadCleanupCallback_ov031_02290da0.unknown_20_(gDownloadCleanupCallback_ov031_02290da0.pToken_8_);
    if (gDownloadCleanupCallback_ov031_02290da0.pURL_10_) gDownloadCleanupCallback_ov031_02290da0.unknown_20_(gDownloadCleanupCallback_ov031_02290da0.pURL_10_);
    gDownloadCleanupCallback_ov031_02290da0.unknown_1c_ = 1;
    return 0;
}
