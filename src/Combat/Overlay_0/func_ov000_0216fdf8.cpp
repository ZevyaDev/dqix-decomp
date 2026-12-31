#include <globaldefs.h>

struct Struct_ov000_0216fdf8 {
    char unknown_0_[4];
    short messageIds_4_[64];
    int messageCount_84_;
};

// USA: AddActionMessage_ov000_0216fdf8
extern "C" ARM void AddActionMessage_ov000_0216fdf8(struct Struct_ov000_0216fdf8* actionMessages, int messageId) {
    int i;
    if (actionMessages->messageCount_84_ > 0x3f) return;
    if (messageId <= 0) return;
    for (i = 0; i < actionMessages->messageCount_84_; i++) {
        if (messageId == actionMessages->messageIds_4_[i]) return;
    }
    actionMessages->messageIds_4_[actionMessages->messageCount_84_] = (short)messageId;
    actionMessages->messageCount_84_ = actionMessages->messageCount_84_ + 1;
}
