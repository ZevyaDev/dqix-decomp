#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" void func_020c9be0(void);
extern "C" int StartSimpleStartWorker_ov031_02222928(int, int, void*, void*, void*, int);
struct Struct_ov031_02227cb0;
extern "C" ARM void func_ov031_02227cb0(Struct_ov031_02227cb0* arg0);
extern "C" ARM int func_ov031_02227cc8(int arg0);
extern "C" ARM unsigned int func_ov031_02227cd8(void* arg0);

extern void* gSimpleStartStatus_ov031_02290c48;

// USA: BeginSimpleStart_ov031_02227b38
extern "C" ARM void BeginSimpleStart_ov031_02227b38(void) {
    unsigned int statusSize = 0xc;
    void* status = AllocateZeroedMemory_ov031_0223cf4c(statusSize, statusSize - 0x10);
    gSimpleStartStatus_ov031_02290c48 = status;
    int startResult = StartSimpleStartWorker_ov031_02222928(0xf, 0x40, (void*)func_ov031_02227cb0, (void*)func_ov031_02227cc8, (void*)func_ov031_02227cd8, 0x800);
    if (startResult != 1) {
        func_020c9be0();
    }
    SleepCurrentContext(0xa);
}
