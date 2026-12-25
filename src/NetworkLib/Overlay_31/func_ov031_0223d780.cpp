#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" void func_ov031_0223d830(void);

struct Struct_ov031_02290d58 { void* pSavedHandler_0_; unsigned int savedInterruptEnable_4_; };
extern Struct_ov031_02290d58 gSavedInterruptSettings_ov031_02290d58;

// USA: InstallWifiSetupInterruptHandler_ov031_0223d780
extern "C" ARM void InstallWifiSetupInterruptHandler_ov031_0223d780(void) {
    volatile unsigned int* interruptEnable = (volatile unsigned int*)0x4000210;
    gSavedInterruptSettings_ov031_02290d58.savedInterruptEnable_4_ = *interruptEnable;
    SetSpecificInterruptsEnabled(0x40018);
    EnableSpecificInterrupts(1);
    gSavedInterruptSettings_ov031_02290d58.pSavedHandler_0_ = (void*)GetInterruptHandler(1);
    SetInterruptHandler(1, (const void*)func_ov031_0223d830);
    AcknowledgeSpecificInterrupts(1);
    volatile unsigned short* interruptMasterEnable = (volatile unsigned short*)0x4000208;
    unsigned short oldIME = *interruptMasterEnable;
    (void)oldIME;
    *interruptMasterEnable = 1;
    EnableIRQInterrupts();
}
