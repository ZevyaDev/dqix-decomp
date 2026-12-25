#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_0224e254 {
    char* unknown_0_;
    char** unknown_4_;
    short unknown_8_;
    short unknown_a_;
    char** unknown_c_;
};

extern "C" int func_ov031_02206e0c(const char* arg0);
extern "C" int func_020d2f28(char* arg0, const char* arg1, int arg2);

unsigned int gResolvedHostAddress_ov031_0224e234;
void* data_ov031_0224e238;
void* data_ov031_0224e248;
void* data_ov031_0224e244;
void* data_ov031_0224e240;
void* data_ov031_0224e23c;
char* gResolvedHostAddressList_ov031_0224e24c[2];
Struct_ov031_0224e254 gResolvedHost_ov031_0224e254;
char data_ov031_0224e264[0x10];
extern char gResolvedHostName_ov031_0224e2ac[];

// USA: func_ov031_02207440
extern "C" ARM Struct_ov031_0224e254* func_ov031_02207440(const char* arg0) {
    unsigned int var0 = func_ov031_02206e0c(arg0);
    if (var0 == 0) return 0;
    VectorizedMemset(gResolvedHostName_ov031_0224e2ac, 0, 0x101);
    func_020d2f28(gResolvedHostName_ov031_0224e2ac, arg0, 0x101);
    gResolvedHost_ov031_0224e254.unknown_0_ = gResolvedHostName_ov031_0224e2ac;
    gResolvedHost_ov031_0224e254.unknown_4_ = 0;
    gResolvedHost_ov031_0224e254.unknown_8_ = 2;
    gResolvedHost_ov031_0224e254.unknown_a_ = 4;
    gResolvedHost_ov031_0224e254.unknown_c_ = gResolvedHostAddressList_ov031_0224e24c;
    gResolvedHostAddressList_ov031_0224e24c[0] = (char*)&gResolvedHostAddress_ov031_0224e234;
    gResolvedHostAddressList_ov031_0224e24c[1] = 0;
    gResolvedHostAddress_ov031_0224e234 = ((var0 >> 24) & 0xff) | ((var0 >> 8) & 0xff00) | ((var0 << 8) & 0xff0000) | ((var0 << 24) & 0xff000000);
    return &gResolvedHost_ov031_0224e254;
}
