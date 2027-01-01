#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0(void);

// USA: SetUpResultPanelSubScreen_ov023_021d8ea0
extern "C" ARM void SetUpResultPanelSubScreen_ov023_021d8ea0(char* resultPanel) {
#if defined(jpn)
 enum {Enum_ov023_021d8ea0_92=0x28};
#else
 enum {Enum_ov023_021d8ea0_92=0x5c};
#endif
    unsigned char setupState = *(unsigned char*)(resultPanel + 0x11b);
    if (setupState == 0xff) return;
    if (setupState != 0) return;

    int messageWindow = GetMessageWindow_020421a0();
    *(int*)(resultPanel + 0x4) = *(int*)((char*)messageWindow + Enum_ov023_021d8ea0_92);

    volatile unsigned short* bgControlRegisters = (volatile unsigned short*)0x4001008;
    bgControlRegisters[0] = (bgControlRegisters[0] & ~3) | 1;
    bgControlRegisters[1] = (bgControlRegisters[1] & ~3) | 2;
    bgControlRegisters[2] = (bgControlRegisters[2] & ~3);
    bgControlRegisters[3] = (bgControlRegisters[3] & ~3) | 3;

    volatile unsigned int* displayControlRegister = (volatile unsigned int*)0x4001000;
    *displayControlRegister = (*displayControlRegister & ~0x1f00) | 0x700;

    *(unsigned char*)(resultPanel + 0x11b) = 0xff;
}
