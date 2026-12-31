#include <globaldefs.h>

struct Struct_02046968_2 {
    char unknown_0_;
    unsigned char isFinished_1_;
    unsigned char isQueued_2_;
    unsigned char isRunning_3_;
    struct Struct_02046968_2* pNext_4_;
};

struct Struct_02046968 {
    struct Struct_02046968_2* pHead_0_;
};

// USA: AdvanceQueue_02046968
extern "C" ARM void AdvanceQueue_02046968(struct Struct_02046968* queue) {
    struct Struct_02046968_2* node;
    while ((node = queue->pHead_0_) != NULL) {
        if (node->isFinished_1_ != 0) {
            node->isQueued_2_ = 0;
            queue->pHead_0_->isRunning_3_ = 0;
            queue->pHead_0_ = queue->pHead_0_->pNext_4_;
        } else {
            node->isRunning_3_ = 1;
            return;
        }
    }
}
