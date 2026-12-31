#include <globaldefs.h>
#include "NitroSDK/TouchScreen.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" void TurnOffMainDisplay_020c3898(void);
int Is64BitTimerInitialized();
int IsAlarmListInitialized();
extern "C" int SetVBlankInterruptEnabled_020c3864(int isEnabled);
extern "C" void func_020c36ec(void);
void InitializeROMFilesystem(int dmaChannel);
extern "C" void func_020c9be0(void);
extern "C" ARM void InitializeClock_020cf020(void);

extern "C" void DisableAndSaveVRAMBanks_ov031_0223dda8(void);
extern int gWifiSetup_ov031_02250c0c;
extern "C" ARM void func_ov031_0223ce9c(void* arg0);
extern "C" ARM void InstallWifiSetupInterruptHandler_ov031_0223d780(void);
extern "C" void InitTaskLists_ov031_0223e00c(void);
extern "C" ARM void func_ov031_0223b324(void);
extern "C" void func_ov031_0223cff0(void);
extern "C" void func_ov031_0223bff8(void);
extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" int CheckAndRepairConnectionSettings_ov031_0221b9b0(void*);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void**);

// USA: InitializeWifiSetupSystems_ov031_02227128
extern "C" ARM void InitializeWifiSetupSystems_ov031_02227128(void) {
    volatile unsigned short* interruptMasterEnable = (volatile unsigned short*)0x4000208;
    unsigned short oldIME = *interruptMasterEnable;
    (void)oldIME;
    *interruptMasterEnable = 0;
    TurnOffMainDisplay_020c3898();
    *(volatile unsigned int*)0x4001000 &= ~0x10000;
    if (!Is64BitTimerInitialized()) {
        func_020c9be0();
    }
    if (!IsAlarmListInitialized()) {
        func_020c9be0();
    }
    SetVBlankInterruptEnabled_020c3864(0);
    func_020c36ec();
    InitializeROMFilesystem(-1);
    InitializeTouchSystem();
    InitializeClock_020cf020();
    TurnOffMainDisplay_020c3898();
    *(volatile unsigned int*)0x4001000 &= ~0x10000;
    DisableAndSaveVRAMBanks_ov031_0223dda8();
    func_ov031_0223ce9c(*(void**)((char*)&gWifiSetup_ov031_02250c0c + 0x4));
    InstallWifiSetupInterruptHandler_ov031_0223d780();
    InitTaskLists_ov031_0223e00c();
    func_ov031_0223b324();
    func_ov031_0223cff0();
    func_ov031_0223bff8();
    void* workBuffer = AllocateZeroedMemory_ov031_0223cf4c(0x700, 0x20);
    CheckAndRepairConnectionSettings_ov031_0221b9b0(workBuffer);
    FreeAndClearPointer_ov031_0223cf70(&workBuffer);
}
