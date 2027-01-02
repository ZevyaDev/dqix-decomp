#include <globaldefs.h>

#include <std_library_functions.h>

#include "Resource/TextQueue.h"

extern "C" int IsLocalWirelessHostDisconnected_ov017_021959b4(void);

struct Struct_020d7b04_2 {
#if defined(jpn)
    char text_0_[0x4f];
#else
    char text_0_[0x6f];
#endif
    unsigned char unknown_6f_;
};

struct Struct_020d7e10 {
    Struct_020d7b04_2 messages_0_[3];
    unsigned char messageCount_150_0_ : 6;
    unsigned char unknown_150_6_ : 1;
    unsigned char unknown_150_7_ : 1;
    unsigned char unknown_151_;
    unsigned short remainingTimeMs_152_;
};

#if defined(jpn)
#define QUEUE_STYLE_MASK 0x7f
#else
#define QUEUE_STYLE_MASK 0x3f
#endif

// USA: QueueTimedMessage_020d7e10
#if defined(jpn)
extern "C" ARM void QueueTimedMessage_020d7e10(void *timedMessageQueue, void *messageText, int arg2, int arg3, unsigned char arg4) {
#else
extern "C" ARM void QueueTimedMessage_020d7e10(void *timedMessageQueue, void *messageText, int arg2, int arg3, unsigned char arg4,
                                  unsigned char arg5) {
#endif
    Struct_020d7e10 *queue = static_cast<Struct_020d7e10 *>(timedMessageQueue);
    const char *text       = static_cast<const char *>(messageText);
    if (IsLocalWirelessHostDisconnected_ov017_021959b4()) return;
    unsigned int messageCount = queue->messageCount_150_0_;
    if (messageCount != 0 && arg4 != 0 && strcmp(queue->messages_0_[0].text_0_, text) == 0) return;
    if (messageCount < 3) {
        strcpy(queue->messages_0_[messageCount].text_0_, text);
        Struct_020d7b04_2 *message = &queue->messages_0_[queue->messageCount_150_0_];
        message->unknown_6f_           = (message->unknown_6f_ & ~QUEUE_STYLE_MASK) | (arg2 & QUEUE_STYLE_MASK);
        message                  = &queue->messages_0_[queue->messageCount_150_0_];
        message->unknown_6f_           = (message->unknown_6f_ & ~0x80) | ((arg3 & 1) << 7);
#if !defined(jpn)
        message                  = &queue->messages_0_[queue->messageCount_150_0_];
        message->unknown_6f_           = (message->unknown_6f_ & ~0x40) | ((arg5 & 1) << 6);
#endif
        queue->messageCount_150_0_++;
        if (queue->remainingTimeMs_152_ > 1000) queue->remainingTimeMs_152_ %= 1000;
        return;
    }
    if (queue->remainingTimeMs_152_ != 0) {
        queue->remainingTimeMs_152_ = 0;
        if (queue->messageCount_150_0_ != 0) {
            memcpy(&queue->messages_0_[0], &queue->messages_0_[1], sizeof(Struct_020d7b04_2));
            memcpy(&queue->messages_0_[1], &queue->messages_0_[2], sizeof(Struct_020d7b04_2));
            queue->messageCount_150_0_--;
        }
    }
    if (queue->messageCount_150_0_ >= 3) return;
    strcpy(queue->messages_0_[queue->messageCount_150_0_].text_0_, text);
    Struct_020d7b04_2 *message = &queue->messages_0_[queue->messageCount_150_0_];
    message->unknown_6f_           = (message->unknown_6f_ & ~QUEUE_STYLE_MASK) | (arg2 & QUEUE_STYLE_MASK);
    message                  = &queue->messages_0_[queue->messageCount_150_0_];
    message->unknown_6f_           = (message->unknown_6f_ & ~0x80) | ((arg3 & 1) << 7);
#if !defined(jpn)
    message                  = &queue->messages_0_[queue->messageCount_150_0_];
    message->unknown_6f_           = (message->unknown_6f_ & ~0x40) | ((arg5 & 1) << 6);
#endif
    queue->messageCount_150_0_++;
}
