#include <globaldefs.h>

#if defined(jpn)
#define func_020ca458 func_020cbf24
#endif

struct Struct_ov031_0223d928 {
    char oamBuffers_0_[2][0x400];
    int pFreeStacks_800_[2];
    int pTask_808_;
};

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" void func_020ca458(unsigned int value, void* dest, int count);
extern Struct_ov031_0223d928* gOAMBuffers_ov031_02290d60;
extern "C" ARM int CreateFilledPointerStack_ov031_0223beec(int objectCount, int objectAddress, int stride);
extern "C" void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);
extern "C" ARM void func_ov031_0223d9c4(void);

// USA: func_ov031_0223d928
extern "C" ARM void func_ov031_0223d928(void) {
    void* var0 = AllocateZeroedMemory_ov031_0223cf4c(sizeof(Struct_ov031_0223d928), 4);
    gOAMBuffers_ov031_02290d60 = (Struct_ov031_0223d928*)var0;
    func_020ca458(0x200, var0, sizeof(gOAMBuffers_ov031_02290d60->oamBuffers_0_));
    for (int var1 = 0; var1 < 2; var1++) {
        gOAMBuffers_ov031_02290d60->pFreeStacks_800_[var1] = CreateFilledPointerStack_ov031_0223beec(0x40, (int)gOAMBuffers_ov031_02290d60->oamBuffers_0_[var1], 8);
    }
    gOAMBuffers_ov031_02290d60->pTask_808_ = (int)AddTask_ov031_0223e218((void*)1, (void*)func_ov031_0223d9c4, 0, 0xc8);
}
