#include <globaldefs.h>

struct Struct_020dac40_2;
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;

extern "C" void ResetRoomSelectTask_020dac68(Struct_020dac40_2*);
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2*, QueueNode_0201bdac*);

struct Struct_020dac40 {
#if defined(jpn)
    unsigned char unknown_0_[0x34ec];
#else
    unsigned char unknown1_0_[0x36fc];
#endif
    Queue_0201bdac_2* pTaskQueue_36fc_;
#if defined(jpn)
    unsigned char unknown_34f0_[0x9a4 - 0x4ec - 4];
#else
    unsigned char unknown_3700_[0xbc4 - 0x6fc - 4];
#endif
    void* pRoomSelectTask_3bc4_;
};

// USA: QueueRoomSelectTask_020dac40
extern "C" ARM void QueueRoomSelectTask_020dac40(Struct_020dac40* gameResources) {
    ResetRoomSelectTask_020dac68((Struct_020dac40_2*)gameResources->pRoomSelectTask_3bc4_);
    AppendToQueue_020469b4(gameResources->pTaskQueue_36fc_, (QueueNode_0201bdac*)gameResources->pRoomSelectTask_3bc4_);
}
