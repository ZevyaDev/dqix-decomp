#include <globaldefs.h>
#include "Resource/GameResources.h"
#if defined(jpn)
#define REGION_FIELD_0 0x4ec
#define REGION_FIELD_1 0x95c
#else
#define REGION_FIELD_0 0x6fc
#define REGION_FIELD_1 0xb7c
#endif


extern "C" ARM void ResetStarflightStopMenuTask_ov017_021a8670(char* task);
extern "C" ARM void SetStarflightStopMenuTaskIsSterling_ov017_021a932c(void* task, int isSterling);
struct QueueNode_0201bdac;
struct Queue_0201bdac_2;
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);

// USA: QueueStarflightStopMenuTask_ov017_021a8614
extern "C" ARM void QueueStarflightStopMenuTask_ov017_021a8614(void* gameResources, int isSterling, unsigned char firstStopId, unsigned char secondStopId, int thirdStopId, int fourthStopId) {
	char* resourcesBase = (char*)(int)GetGameResources() + 0x3000;
	struct Queue_0201bdac_2* queue = *(struct Queue_0201bdac_2**)(resourcesBase + REGION_FIELD_0);
	char* stopMenuTask = *(char**)(resourcesBase + REGION_FIELD_1);
	ResetStarflightStopMenuTask_ov017_021a8670(stopMenuTask);
	SetStarflightStopMenuTaskIsSterling_ov017_021a932c(stopMenuTask, isSterling);
	stopMenuTask[0x18] = firstStopId;
	stopMenuTask[0x19] = secondStopId;
	stopMenuTask[0x1a] = thirdStopId;
	stopMenuTask[0x1b] = fourthStopId;
	AppendToQueue_020469b4(queue, (struct QueueNode_0201bdac*)stopMenuTask);
}
