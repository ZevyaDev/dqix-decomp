#include "NitroSDK/OverlayMD5.h"

// USA: func_ov031_02222848
extern "C" THUMB void func_ov031_02222848(unsigned char* arg0, unsigned char* arg1, unsigned int arg2) {
    Struct_ov031_02221e84 var0;

    func_ov031_02221e84(&var0);
    UpdateMD5Hash_ov031_02221eac(&var0, arg1, arg2);
    func_ov031_02221f24(arg0, &var0);
}
