#include <globaldefs.h>

extern unsigned short* gDownloadPlayState_ov031_02290d14;
extern "C" void SetDownloadPlayState_ov031_02239108(unsigned short state);
unsigned int DisableIRQInterrupts();
unsigned int SetIRQInterruptState(int mask);
extern "C" void StartChildDownloadOrDropChild_ov031_02238a88(int);
#if defined(jpn)
extern "C" void func_ov027_021dcd5c(void* arg0);
#else
extern "C" void ResetBattleSceneDeferredCalls_ov025_021dcd5c(void* battleScene);
#endif

// USA: StartChildDownloadsOrDropChildren_ov031_02238b60
extern "C" ARM void StartChildDownloadsOrDropChildren_ov031_02238b60(void) {
    SetDownloadPlayState_ov031_02239108(3);
    unsigned short childId = 1;
    do {
        if (!(gDownloadPlayState_ov031_02290d14[1] & (1 << childId))) goto next;
        if (gDownloadPlayState_ov031_02290d14[2] & (1 << childId)) goto next;
        if (!(gDownloadPlayState_ov031_02290d14[3] & (1 << childId))) {
            unsigned short otherChildMask = (unsigned short)~(1 << childId);
            unsigned int priorState = DisableIRQInterrupts();
            gDownloadPlayState_ov031_02290d14[1] &= otherChildMask;
            gDownloadPlayState_ov031_02290d14[2] &= otherChildMask;
            gDownloadPlayState_ov031_02290d14[3] &= otherChildMask;
            gDownloadPlayState_ov031_02290d14[4] &= otherChildMask;
            gDownloadPlayState_ov031_02290d14[5] &= otherChildMask;
            gDownloadPlayState_ov031_02290d14[6] &= otherChildMask;
            SetIRQInterruptState(priorState);
#if defined(jpn)
            func_ov027_021dcd5c((void*)(int)childId);
#else
            ResetBattleSceneDeferredCalls_ov025_021dcd5c((void*)(int)childId);
#endif
        } else {
            StartChildDownloadOrDropChild_ov031_02238a88(childId);
        }
    next:
        childId++;
    } while (childId < 0x10);
}
