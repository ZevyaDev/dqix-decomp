#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

enum Enum_020019c8 {
    Enum_020019c8_0,
    Enum_020019c8_1,
    Enum_020019c8_2,
    Enum_020019c8_3,
    Enum_020019c8_4,
    Enum_020019c8_5,
    Enum_020019c8_6,
    Enum_020019c8_7,
    Enum_020019c8_8,
    Enum_020019c8_9
};
enum Enum_020019c8_B {
    Enum_020019c8_B_0,
    Enum_020019c8_B_1,
    Enum_020019c8_B_2,
    Enum_020019c8_B_3,
    Enum_020019c8_B_4
};
typedef void (*Type_ov031_02212ab4)(Enum_020019c8_B, Enum_020019c8, int);
typedef void (*Type_020019c8)(void);

struct Struct_ov031_02212ab4 {
    Type_ov031_02212ab4 pCallback_0_;
    Type_020019c8 unknown_4_;
    char gameCode_8_[32];
    char password_28_[32];
    int isClientInitialized_48_;
    unsigned char serviceInfo_4c_[0x9c0 - 0x4c];
    ProcessorContext context_9c0_;
};
extern Struct_ov031_02212ab4* gDownloadClientWork_ov031_0224e5c0;
extern char gDownloadServiceCode_ov031_02249ab4[];
extern "C" int HasNetworkError_ov031_02211aec();
extern "C" void* AllocateDownloadMemory_ov031_02212790(void*, int);
extern "C" void* FreeDownloadMemory_ov031_022127a8(void*);
extern "C" int StartServiceHostRequest_ov031_02212524(char*, void*);
extern "C" void func_ov031_022128fc();

// USA: StartDownloadClient_ov031_02212ab4
extern "C" ARM int StartDownloadClient_ov031_02212ab4(Type_ov031_02212ab4 callback, char* gameCode, char* password) {
    if (HasNetworkError_ov031_02211aec()) return 0;
    gDownloadClientWork_ov031_0224e5c0 = (Struct_ov031_02212ab4*)AllocateDownloadMemory_ov031_02212790((void*)0xa80, 32);
    gDownloadClientWork_ov031_0224e5c0->isClientInitialized_48_ = 0;
    VectorizedMemset(gDownloadClientWork_ov031_0224e5c0, 0, 0xa80);
    gDownloadClientWork_ov031_0224e5c0->pCallback_0_ = callback;
    strncpy(gDownloadClientWork_ov031_0224e5c0->gameCode_8_, gameCode, 31);
    strncpy(gDownloadClientWork_ov031_0224e5c0->password_28_, password, 31);
    if (!StartServiceHostRequest_ov031_02212524(gDownloadServiceCode_ov031_02249ab4, gDownloadClientWork_ov031_0224e5c0->serviceInfo_4c_)) {
        FreeDownloadMemory_ov031_022127a8(gDownloadClientWork_ov031_0224e5c0);
        gDownloadClientWork_ov031_0224e5c0 = 0;
        return 0;
    }
    PopulateContext(&gDownloadClientWork_ov031_0224e5c0->context_9c0_, (unsigned int)func_ov031_022128fc, 0, (unsigned int)&gDownloadClientWork_ov031_0224e5c0->context_9c0_, 0x800, 16);
    MarkContextReadyAndSwitch(&gDownloadClientWork_ov031_0224e5c0->context_9c0_);
    return 1;
}
