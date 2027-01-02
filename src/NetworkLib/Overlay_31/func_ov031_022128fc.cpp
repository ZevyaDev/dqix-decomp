#include <globaldefs.h>
#include "std_library_functions.h"
#include "NitroSDK/ProcessorContext.h"

extern "C" int UpdateServiceHostRequest_ov031_02212598();
extern "C" int GetNetworkErrorKindAndCode_ov031_022119b0(int*);
extern "C" void SetNetworkError_ov031_02211b08(int, int);
extern "C" int FormatToSizedBuffer_020c7170(char*, unsigned long, const char*, ...);
extern "C" void* AllocateDownloadMemory_ov031_02212790(void*, int);
extern "C" void* FreeDownloadMemory_ov031_022127a8(void*);
extern "C" void ReportDownloadResult_ov031_022127c0(int, int, int);
extern "C" int EncodeBase64_ov031_0221aae4(int, int, char*, int);
typedef void* (*Type_ov031_022128fc)(unsigned int, unsigned int);
typedef void (*Type_ov031_022128fc_2)(void*);
extern "C" int InitializeDownloadClient_ov031_0223e6c0(Type_ov031_022128fc, Type_ov031_022128fc_2, const char*, const char*, const void*, const void*, void*);

struct Struct_ov031_022128fc {
    void (*pCallback_0_)(int, int, int);
    char unknown_4_[4];
    char gameCode_8_[32];
    char password_28_[32];
    int unknown_48_;
    char unknown_4c_[4];
    char hostName_50_[65];
    char serviceToken_91_[1];
};

extern Struct_ov031_022128fc* gDownloadClientWork_ov031_0224e5c0;
extern const char gDownloadURLWithoutHost_ov031_02249a8c[];
extern const char gDownloadURLFormat_ov031_02249aa0[];

// USA: func_ov031_022128fc
extern "C" ARM void func_ov031_022128fc() {
    char var0[256];
    char var1[400];
    for (;;) {
        int var2 = UpdateServiceHostRequest_ov031_02212598();
        if (var2 == 3) {
            Struct_ov031_022128fc* var3 = gDownloadClientWork_ov031_0224e5c0;
            unsigned int var4 = strlen(var3->hostName_50_);
            if (var4 + strlen(gDownloadURLWithoutHost_ov031_02249a8c) > 255) {
                ReportDownloadResult_ov031_022127c0(0, 8, -1);
                return;
            }
            FormatToSizedBuffer_020c7170(var0, 256, gDownloadURLFormat_ov031_02249aa0, var3->hostName_50_);
            var3 = gDownloadClientWork_ov031_0224e5c0;
            int var5 = strlen(var3->serviceToken_91_);
            if (EncodeBase64_ov031_0221aae4((int)var3->serviceToken_91_, var5, var1, 400) < 0) {
                ReportDownloadResult_ov031_022127c0(0, 8, -1);
                return;
            }
            if (!InitializeDownloadClient_ov031_0223e6c0((Type_ov031_022128fc)AllocateDownloadMemory_ov031_02212790, (Type_ov031_022128fc_2)FreeDownloadMemory_ov031_022127a8, var0, var1, gDownloadClientWork_ov031_0224e5c0->gameCode_8_, gDownloadClientWork_ov031_0224e5c0->password_28_, (void*)ReportDownloadResult_ov031_022127c0)) {
                ReportDownloadResult_ov031_022127c0(0, 8, -1);
                return;
            }
            gDownloadClientWork_ov031_0224e5c0->unknown_48_ = 1;
            ReportDownloadResult_ov031_022127c0(0, 0, -1);
            return;
        }
        if (var2 == 4) {
            int var6;
            GetNetworkErrorKindAndCode_ov031_022119b0(&var6);
            SetNetworkError_ov031_02211b08(14, var6);
            gDownloadClientWork_ov031_0224e5c0->pCallback_0_(0, 3, -1);
            return;
        }
        if (var2 == 5) ReportDownloadResult_ov031_022127c0(0, 6, -1);
        SleepCurrentContext(100);
    }
}
