#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" ARM void* AllocateNetworkMemory_ov031_02211b54(void* allocationLabel, void* size);
extern "C" ARM int GetAccessPointSettingsScanWorkSize_ov031_02215fcc(void);

struct Struct_ov031_022162f0 { char unknown_0_[0x790]; void* unknown_790_; };
struct Struct_ov031_0224e5dc { void* pScanResults_0_; void* pScanWork_4_; int step_8_; };
extern Struct_ov031_0224e5dc gAccessPointSettingsScan_ov031_0224e5dc;

// USA: InitializeAccessPointSettingsScan_ov031_022162f0
extern "C" ARM int InitializeAccessPointSettingsScan_ov031_022162f0(void* scannedSettings, void* arg1) {
    gAccessPointSettingsScan_ov031_0224e5dc.pScanWork_4_ = AllocateNetworkMemory_ov031_02211b54((void*)1, (void*)GetAccessPointSettingsScanWorkSize_ov031_02215fcc());
    gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_ = AllocateNetworkMemory_ov031_02211b54((void*)1, (void*)0x794);
    VectorizedMemset(gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_, 0, 0x794);
    *(void**)gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_ = scannedSettings;
    ((Struct_ov031_022162f0*)gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_)->unknown_790_ = arg1;
    gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 0;
    return 1;
}
