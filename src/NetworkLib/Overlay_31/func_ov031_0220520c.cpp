#include <globaldefs.h>

struct ValueQueue_ov031_0224e204 {
    int unknown_0_; int unknown_4_; int unknown_8_; int unknown_c_;
    int unknown_10_; int unknown_14_; int unknown_18_; int unknown_1c_;
};

extern "C" ARM void InitValueQueue_020c7de4(ValueQueue_ov031_0224e204* queue, int entries, int capacity);
extern "C" ARM int DequeueValue_020c7ea0(void* queue, int* value, int flags);
extern "C" ARM int QueueSocketCommand_ov031_022051a8(void* queue, void* command);

struct Struct_ov031_0220520c {
    unsigned char unknown_0_[8];
    void* pResultQueue_8_;
    unsigned char unknown_c_[1];
    signed char flags_d_;
};

// USA: SendSocketCommand_ov031_0220520c
extern "C" ARM int SendSocketCommand_ov031_0220520c(void* queue, Struct_ov031_0220520c* command) {
    int commandResult;
    if (command->flags_d_ == 1) {
        int resultEntry;
        ValueQueue_ov031_0224e204 resultQueue;
        InitValueQueue_020c7de4(&resultQueue, (int)&resultEntry, 1);
        command->pResultQueue_8_ = &resultQueue;
        QueueSocketCommand_ov031_022051a8(queue, command);
        DequeueValue_020c7ea0(&resultQueue, &commandResult, 1);
    } else {
        command->pResultQueue_8_ = NULL;
        commandResult = QueueSocketCommand_ov031_022051a8(queue, command);
    }
    return commandResult;
}
