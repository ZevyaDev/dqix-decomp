#pragma once

#if defined(jpn)
extern "C" void QueueTimedMessage_020d7e10(void *timedMessageQueue, void *messageText, int arg2, int arg3, unsigned char arg4);
#else
extern "C" void QueueTimedMessage_020d7e10(void *timedMessageQueue, void *messageText, int arg2, int arg3, unsigned char arg4,
                              unsigned char arg5);
#endif
