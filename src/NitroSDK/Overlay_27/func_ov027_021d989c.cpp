#include <globaldefs.h>
#include "NitroSDK/Filesystem/NitroVM.h"
#include "NitroSDK/Filesystem/LowNitroHandle.h"
#include "NitroSDK/Filesystem/FileAccessor.h"

struct Struct_ov027_021d989c_2 {
    unsigned int romOffset_0_;
    unsigned int size_4_;
    void* pData_8_;
    int unknown_c_;
};

struct Struct_ov027_021d989c_3 {
    char unknown_0_[0x10];
    char signature_10_[4];
    int signatureLength_14_;
    unsigned int pHandle_18_;
};

struct Struct_ov027_021d989c {
    char unknown_0_[0x10];
    Struct_ov027_021d989c_2* pCachedRange_10_;
    Struct_ov027_021d989c_3* pSegmentCache_14_;
};

#pragma optimize_for_size off

// USA: func_ov027_021d989c
extern "C" ARM void func_ov027_021d989c(Struct_ov027_021d989c* arg0)
{
    Struct_ov027_021d989c_3* var0 = arg0->pSegmentCache_14_;
    Struct_ov027_021d989c_2* var1 = arg0->pCachedRange_10_;

    NitroHandle* var2 = NitroHandle_FindBySignature(var0->signature_10_, var0->signatureLength_14_);
    if (var2 == NULL)
        var2 = (NitroHandle*)var0->pHandle_18_;

    NitroVM var3;
    NitroVM_Initialize(&var3);

    unsigned int var4 = var1->romOffset_0_;
    unsigned int var5 = var4 + var1->size_4_;
    if (NitroVM_PrepareRead(&var3, var2, var4, var5, 0xFFFFFFFF))
    {
        int var6 = NitroVM_ReadSync(&var3, var1->pData_8_, var1->size_4_);
        if (var1->size_4_ == (unsigned int)var6)
            var1->unknown_c_ = 2;
        NitroVM_FinishRead(&var3);
    }

    if (var1->unknown_c_ != 2)
    {
        var1->romOffset_0_ = 0;
        var1->unknown_c_ = 2;
    }
}
