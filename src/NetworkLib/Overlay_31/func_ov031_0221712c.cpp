#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov031_0221712c {
    char unknown_0_[0x1008];
    int resultCode_1008_;
    char returnCodeText_100c_[4];
    char dateTime_1010_[0xf];
    char locator_101f_[0x33];
    char token_1052_[0x12d];
    char challenge_117f_[9];
    char cookie_1188_[0x41];
    char unknown_11c9_[0x14b];
    void* pRequest_1314_;
};
struct Struct_ov031_0224e5e8_11 { int unknown_0_, unknown_4_; Struct_ov031_0221712c* pWork_8_; char unknown_c_[8]; };
extern Struct_ov031_0224e5e8_11 gAccountRequest_ov031_0224e5e8;
extern int gErrorNumber_020f3390;
extern char gDateHeader_ov031_02249bf4[], gHTTPResultKey_ov031_02249bfc[], gReturnCodeKey_ov031_02249c08[];
extern char gTokenKey_ov031_02249c14[], gLocatorKey_ov031_02249c1c[], gChallengeKey_ov031_02249c24[];
extern char gDateTimeKey_ov031_02249c30[], gSetCookieHeader_ov031_02249c3c[];
extern "C" char* FindHTTPResponseValue_ov031_02218e2c(void*, const char*);
extern "C" void SyncServerTimeFromHTTPDate_ov031_0221a218(void);
extern "C" int ParseDecimal_02005a94(const char*);
extern "C" int ParseIntegerInBase_020059cc(const char*, char**, int);
extern "C" int DecodeHTTPResponseValue_ov031_02218e84(void*, int, char*, int);
extern "C" int CopyHTTPResponseValue_ov031_02218ed8(void*, void*, char*, int);

// USA: func_ov031_0221712c
extern "C" ARM int func_ov031_0221712c() {
    char* var0 = NULL;
    var0 = FindHTTPResponseValue_ov031_02218e2c(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_, gDateHeader_ov031_02249bf4);
    if (var0 != NULL) SyncServerTimeFromHTTPDate_ov031_0221a218();
    var0 = NULL;
    gErrorNumber_020f3390 = 0;
    int var1 = ParseDecimal_02005a94(FindHTTPResponseValue_ov031_02218e2c(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_, gHTTPResultKey_ov031_02249bfc));
    if (gErrorNumber_020f3390 == 0x22) {
        gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e85;
        return 12;
    }
    if (var1 != 200) {
        gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = var1 + 23000;
        return 18;
    }
    if (DecodeHTTPResponseValue_ov031_02218e84(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_, (int)gReturnCodeKey_ov031_02249c08,
                                  gAccountRequest_ov031_0224e5e8.pWork_8_->returnCodeText_100c_, 4) <= 0) {
        gAccountRequest_ov031_0224e5e8.pWork_8_->resultCode_1008_ = 0x4e85;
        return 14;
    }
    var1 = ParseIntegerInBase_020059cc(gAccountRequest_ov031_0224e5e8.pWork_8_->returnCodeText_100c_, &var0, 10);
    Struct_ov031_0221712c* var2 = gAccountRequest_ov031_0224e5e8.pWork_8_;
    if (var0 != var2->returnCodeText_100c_ + strlen(var2->returnCodeText_100c_)) {
        var2->resultCode_1008_ = 0x4e85;
        return 12;
    }
    var2->resultCode_1008_ = var1 + 20000;
    if (var1 < 100) {
    gAccountRequest_ov031_0224e5e8.pWork_8_->token_1052_[0] = 0;
    gAccountRequest_ov031_0224e5e8.pWork_8_->locator_101f_[0] = 0;
    gAccountRequest_ov031_0224e5e8.pWork_8_->challenge_117f_[0] = 0;
    gAccountRequest_ov031_0224e5e8.pWork_8_->dateTime_1010_[0] = 0;
    gAccountRequest_ov031_0224e5e8.pWork_8_->cookie_1188_[0] = 0;
    DecodeHTTPResponseValue_ov031_02218e84(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_, (int)gTokenKey_ov031_02249c14,
                              gAccountRequest_ov031_0224e5e8.pWork_8_->token_1052_, 0x12d);
    DecodeHTTPResponseValue_ov031_02218e84(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_, (int)gLocatorKey_ov031_02249c1c,
                              gAccountRequest_ov031_0224e5e8.pWork_8_->locator_101f_, 0x33);
    DecodeHTTPResponseValue_ov031_02218e84(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_, (int)gChallengeKey_ov031_02249c24,
                              gAccountRequest_ov031_0224e5e8.pWork_8_->challenge_117f_, 9);
    DecodeHTTPResponseValue_ov031_02218e84(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_, (int)gDateTimeKey_ov031_02249c30,
                              gAccountRequest_ov031_0224e5e8.pWork_8_->dateTime_1010_, 0xf);
    CopyHTTPResponseValue_ov031_02218ed8(gAccountRequest_ov031_0224e5e8.pWork_8_->pRequest_1314_, gSetCookieHeader_ov031_02249c3c,
                        gAccountRequest_ov031_0224e5e8.pWork_8_->cookie_1188_, 0x41);
    gAccountRequest_ov031_0224e5e8.pWork_8_->cookie_1188_[0x2b] = 0;
    if (var1 != 40) gAccountRequest_ov031_0224e5e8.unknown_0_ = 1;
    else gAccountRequest_ov031_0224e5e8.unknown_0_ = 2;
    }
    return 0;
}
