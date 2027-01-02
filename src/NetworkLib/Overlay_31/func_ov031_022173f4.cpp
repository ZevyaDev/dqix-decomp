#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov031_0224e5e8_12 { int unknown_0_, unknown_4_; void* unknown_8_; unsigned long long userId_10_; };
extern Struct_ov031_0224e5e8_12 gAccountRequest_ov031_0224e5e8;
extern char gAccountCreateActionValue_ov031_02249c48[], gActionKey_ov031_02249c54[], gLoginActionValue_ov031_02249c5c[], gGSBRCDKey_ov031_02249c64[];
extern char gYesValue_ov031_02249c6c[], gIsWFCKey_ov031_02249c70[], gInGameNameKey_ov031_02249c78[], gWifiCredentials_ov031_0224e5f4[];
extern int data_ov031_0224e610;
extern "C" int AddFormFieldToRequest_ov031_02218604(void*, const void*, const void*, int);
extern "C" int FormatAccountRequestFields_ov031_02217604(char*, const void*);
extern "C" int AddLoginInfoToRequest_ov031_022178b4(void*, char*, int);
extern "C" int GetWideStringLength_02005aa8(unsigned short*);

// USA: func_ov031_022173f4
extern "C" ARM int func_ov031_022173f4(void* arg0, char* arg1, unsigned short* arg2) {
    char var0[0x94];
    if (gAccountRequest_ov031_0224e5e8.userId_10_ == 0) {
        if (AddFormFieldToRequest_ov031_02218604(arg0, gActionKey_ov031_02249c54, gAccountCreateActionValue_ov031_02249c48, strlen(gAccountCreateActionValue_ov031_02249c48))) return 8;
    } else {
        if (AddFormFieldToRequest_ov031_02218604(arg0, gActionKey_ov031_02249c54, gLoginActionValue_ov031_02249c5c, strlen(gLoginActionValue_ov031_02249c5c))) return 8;
        if (AddFormFieldToRequest_ov031_02218604(arg0, gGSBRCDKey_ov031_02249c64, arg1, strlen(arg1))) return 8;
    }
    if (!FormatAccountRequestFields_ov031_02217604(var0, gWifiCredentials_ov031_0224e5f4)) return 5;
    if (!AddLoginInfoToRequest_ov031_022178b4(arg0, var0, data_ov031_0224e610)) return 8;
    if (gAccountRequest_ov031_0224e5e8.unknown_4_ == 1) {
        if (AddFormFieldToRequest_ov031_02218604(arg0, gIsWFCKey_ov031_02249c70, gYesValue_ov031_02249c6c, strlen(gYesValue_ov031_02249c6c))) return 8;
    }
    if (GetWideStringLength_02005aa8(arg2)) {
        if (AddFormFieldToRequest_ov031_02218604(arg0, gInGameNameKey_ov031_02249c78, arg2, GetWideStringLength_02005aa8(arg2) * 2)) return 8;
    }
    return 0;
}
