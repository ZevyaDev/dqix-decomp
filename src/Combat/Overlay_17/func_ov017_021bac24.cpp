#include <globaldefs.h>

#if defined(jpn)
#define REGION_FIELD_0 0x518
#define REGION_FIELD_1 0x4ec
#else
#define REGION_FIELD_0 0x728
#define REGION_FIELD_1 0x6fc
#endif

#include "GameState/GameState.h"

extern "C" int GetMessageWindow_020421a0();

extern "C" void ResetInnTask_ov017_021bac58(unsigned char* innTask);

struct QueueNode_0201bdac { unsigned char unknown_0_[2]; unsigned char isQueued_2_; unsigned char unknown_3_; void* pNext_4_; };
struct Queue_0201bdac_2 { void* pHead_0_; void* pTail_4_; };
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2* queue, QueueNode_0201bdac* node);

// USA: QueueInnTask_ov017_021bac24
extern "C" ARM void QueueInnTask_ov017_021bac24(unsigned char* gameResources) {
    GameState::GetInstance()->GetUnknownGameObject();
    GetMessageWindow_020421a0();
    ResetInnTask_ov017_021bac58(*(unsigned char**)(gameResources + 0x3000 + REGION_FIELD_0));
    Queue_0201bdac_2* queue = *(Queue_0201bdac_2**)(gameResources + 0x3000 + REGION_FIELD_1);
    QueueNode_0201bdac* innTask = *(QueueNode_0201bdac**)(gameResources + 0x3000 + REGION_FIELD_0);
    AppendToQueue_020469b4(queue, innTask);
}
