#include <globaldefs.h>

extern "C" int ParseHTTPResponse_ov031_02218b8c(void* request, int isStatusOnly);
extern "C" void* FindHTTPResponseValue_ov031_02218e2c(void* request, const char* label);
extern "C" int DecodeHTTPResponseValue_ov031_02218e84(void* request, int label, char* decodedText, int bufferSize);
extern "C" void SyncServerTimeFromHTTPDate_ov031_0221a218(void);
extern "C" int ParseDecimal_02005a94(const char* string);
extern "C" void SetNetworkError_ov031_02211b08(int errorKind, int errorCode);

extern char* gServiceHostRequest_ov031_0224e69c;
extern char gDateHeader_ov031_0224a298[];
extern char gHTTPResultKey_ov031_0224a2a0[];
extern char gReturnCodeKey_ov031_0224a2ac[];
extern char gServiceHostKey_ov031_0224a2b8[];
extern char gServiceTokenKey_ov031_0224a2c0[];
extern char gStatusDataKey_ov031_0224a2d0[];
extern int gErrorNumber_020f3390;

// USA: ProcessServiceHostResponse_ov031_0221a89c
extern "C" ARM int ProcessServiceHostResponse_ov031_0221a89c(void) {
    char decodedText[4];
    char* serviceHostRequest = gServiceHostRequest_ov031_0224e69c;
    if (ParseHTTPResponse_ov031_02218b8c(serviceHostRequest + 8, 0) == 0) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    if (FindHTTPResponseValue_ov031_02218e2c(serviceHostRequest + 8, gDateHeader_ov031_0224a298) != 0) {
        SyncServerTimeFromHTTPDate_ov031_0221a218();
    }
    void* httpResultText = FindHTTPResponseValue_ov031_02218e2c(serviceHostRequest + 8, gHTTPResultKey_ov031_0224a2a0);
    if (httpResultText == 0) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    int parsedCode = ParseDecimal_02005a94((const char*)httpResultText);
    if (gErrorNumber_020f3390 == 0x22) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    if (parsedCode != 0xc8) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9e58 - parsedCode);
        return 0;
    }
    if (DecodeHTTPResponseValue_ov031_02218e84(serviceHostRequest + 8, (int)gReturnCodeKey_ov031_0224a2ac, decodedText, 4) <= 0) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    parsedCode = ParseDecimal_02005a94(decodedText);
    if (gErrorNumber_020f3390 == 0x22) {
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    if (parsedCode >= 0x64) {
        SetNetworkError_ov031_02211b08(0x10, 0xffffa240 - parsedCode);
        return 0;
    }
    char* serviceInfo = *(char**)(gServiceHostRequest_ov031_0224e69c + 0x1000 + 0xc1c);
    if (DecodeHTTPResponseValue_ov031_02218e84(serviceHostRequest + 8, (int)gServiceHostKey_ov031_0224a2b8, serviceInfo + 4, 0x40) < 0) {
        goto fail_9df3;
    }
    serviceInfo = *(char**)(gServiceHostRequest_ov031_0224e69c + 0x1000 + 0xc1c);
    if (DecodeHTTPResponseValue_ov031_02218e84(serviceHostRequest + 8, (int)gServiceTokenKey_ov031_0224a2c0, serviceInfo + 0x45, 0x12c) < 0) {
        goto fail_9df3;
    }
    if (DecodeHTTPResponseValue_ov031_02218e84(serviceHostRequest + 8, (int)gStatusDataKey_ov031_0224a2d0, decodedText, 1) < 0) {
    fail_9df3:
        SetNetworkError_ov031_02211b08(0x10, 0xffff9df3);
        return 0;
    }
    *(int*)(*(char**)(gServiceHostRequest_ov031_0224e69c + 0x1000 + 0xc1c)) = (decodedText[0] == 0x59) ? 1 : 0;
    return 1;
}
