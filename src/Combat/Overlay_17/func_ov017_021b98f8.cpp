#include <globaldefs.h>

extern "C" void EndTalkTask_ov017_021b8d80(void*);

// USA: EndQueuedTalkTask_ov017_021b98f8
extern "C" ARM void EndQueuedTalkTask_ov017_021b98f8(void* talkTask) {
    EndTalkTask_ov017_021b8d80(talkTask);
}
