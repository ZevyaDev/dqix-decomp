#include <globaldefs.h>

extern "C" int ParseHTTPResponse_ov031_02218b8c(void* request, int isStatusOnly);
extern "C" void* FindHTTPResponseValue_ov031_02218e2c(void* request, const char* label);
extern "C" int DecodeHTTPResponseValue_ov031_02218e84(void* request, int label, char* decodedText, int bufferSize);
extern "C" void SyncServerTimeFromHTTPDate_ov031_0221a218(void);
extern "C" int ParseDecimal_02005a94(const char* string);
extern "C" void SetNetworkError_ov031_02211b08(int errorKind, int errorCode);

extern char* data_ov031_0224e69c;
extern char gDateHeader_ov031_0224a298[];
extern char gHTTPResultKey_ov031_0224a2a0[];
extern char gReturnCodeKey_ov031_0224a2ac[];
extern char gServiceHostKey_ov031_0224a2b8[];
extern char gServiceTokenKey_ov031_0224a2c0[];
extern char gStatusDataKey_ov031_0224a2d0[];
extern int gErrorNumber_020f3390;

// USA: func_ov031_0221a89c
extern "C" ARM int func_ov031_0221a89c(void) {
    char var0[4];
    char* var1 = data_ov031_0224e69c;
    if (ParseHTTPResponse_ov031_02218b8c(var1 + 8, 0) == 0) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    if (FindHTTPResponseValue_ov031_02218e2c(var1 + 8, gDateHeader_ov031_0224a298) != 0) {
        SyncServerTimeFromHTTPDate_ov031_0221a218();
    }
    void* var2 = FindHTTPResponseValue_ov031_02218e2c(var1 + 8, gHTTPResultKey_ov031_0224a2a0);
    if (var2 == 0) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    int var3 = ParseDecimal_02005a94((const char*)var2);
    if (gErrorNumber_020f3390 == 0x22) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    if (var3 != 0xc8) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9e58 - var3);
        return 0;
    }
    if (DecodeHTTPResponseValue_ov031_02218e84(var1 + 8, (int)gReturnCodeKey_ov031_0224a2ac, var0, 4) <= 0) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    var3 = ParseDecimal_02005a94(var0);
    if (gErrorNumber_020f3390 == 0x22) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    if (var3 >= 0x64) {
        SetNetworkError_ov031_02211b08(0x10, 0xffffa240 - var3);
        return 0;
    }
    char* var4 = *(char**)(data_ov031_0224e69c + 0x1000 + 0xc1c);
    if (DecodeHTTPResponseValue_ov031_02218e84(var1 + 8, (int)gServiceHostKey_ov031_0224a2b8, var4 + 4, 0x40) < 0) {
        goto fail_9df3;
    }
    var4 = *(char**)(data_ov031_0224e69c + 0x1000 + 0xc1c);
    if (DecodeHTTPResponseValue_ov031_02218e84(var1 + 8, (int)gServiceTokenKey_ov031_0224a2c0, var4 + 0x45, 0x12c) < 0) {
        goto fail_9df3;
    }
    if (DecodeHTTPResponseValue_ov031_02218e84(var1 + 8, (int)gStatusDataKey_ov031_0224a2d0, var0, 1) < 0) {
    fail_9df3:
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    *(int*)(*(char**)(data_ov031_0224e69c + 0x1000 + 0xc1c)) = (var0[0] == 0x59) ? 1 : 0;
    return 1;
}
