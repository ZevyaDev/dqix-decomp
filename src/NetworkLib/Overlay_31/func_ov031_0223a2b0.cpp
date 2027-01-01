#include <globaldefs.h>

extern "C" int func_020d5fd0(int, int, int);
extern "C" ARM void SetWirelessError_ov031_022393e4(int errorCode);

typedef void (*Type_ov031_0223a2b0)(int, void*);
struct Struct_ov031_02290d18_26 { Type_ov031_0223a2b0 pLogFunction_0_; unsigned char* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_26 gWirelessSessionContext_ov031_02290d18;
extern int gDataSharingNoChildDebugLabel_ov031_0224c498;
extern int gDataSharingNoDataSetDebugLabel_ov031_0224c4c8;

// USA: func_ov031_0223a2b0
extern "C" ARM int func_ov031_0223a2b0(int arg0) {
    unsigned char* var0 = gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_;
    int var1 = func_020d5fd0((int)(var0 + 0x13e0), arg0, (int)(var0 + 0x1c00));

    if (var1 == 7) {
        Type_ov031_0223a2b0 var2 = gWirelessSessionContext_ov031_02290d18.pLogFunction_0_;
        if (var2 != NULL) {
            var2(0x8000000, &gDataSharingNoChildDebugLabel_ov031_0224c498);
        }
        return 0;
    }
    if (var1 == 5) {
        Type_ov031_0223a2b0 var3 = gWirelessSessionContext_ov031_02290d18.pLogFunction_0_;
        if (var3 != NULL) {
            var3(0x8000000, &gDataSharingNoDataSetDebugLabel_ov031_0224c4c8);
        }
        SetWirelessError_ov031_022393e4(var1);
        return 0;
    }
    if (var1 == 0) {
        return 1;
    }
    SetWirelessError_ov031_022393e4(var1);
    return 0;
}
