#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" void ResetStarflightPromptTask_ov017_021a7328(char* task);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2* queue, QueueNode_0201bdac* node);

// USA: QueueStarflightPromptTask_ov017_021a72f4
extern "C" ARM void QueueStarflightPromptTask_ov017_021a72f4(void* gameResources, int isDisembarkPrompt) {
    GameResources* fetchedGameResources = GetGameResources();
    Queue_0201bdac_2* queue = (Queue_0201bdac_2*)fetchedGameResources->unknown_ptr_array_36fc[0];
    char* task = (char*)fetchedGameResources->unknown_ptr_array_3afc[38];
    ResetStarflightPromptTask_ov017_021a7328(task);
    *(int*)(task + 0xc) = isDisembarkPrompt;
    AppendToQueue_020469b4(queue, (QueueNode_0201bdac*)task);
}
