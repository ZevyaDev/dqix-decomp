#include <globaldefs.h>

struct Struct_ov031_0223684c {
    char unknown_0_[0x9c];
    void* pUpdateTask_9c_;
};

extern "C" Struct_ov031_0223684c* gWifiSetupSoundWork_ov031_02290d00;
namespace DuplicatePool {
    extern "C" Struct_ov031_0223684c* gWifiSetupSoundWork_ov031_02290d00;
}
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int, void*);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void**);

// USA: func_ov031_0223684c
extern "C" ARM void func_ov031_0223684c(void) {
    QueueTaskRemoval_ov031_0223e2c0(0, gWifiSetupSoundWork_ov031_02290d00->pUpdateTask_9c_);
    FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gWifiSetupSoundWork_ov031_02290d00);
}
