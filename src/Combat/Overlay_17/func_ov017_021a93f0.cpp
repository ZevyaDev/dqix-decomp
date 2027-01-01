#include <globaldefs.h>
#include "Resource/GameResources.h"
#if defined(jpn)
#define REGION_FIELD_0 0x4ec
#define REGION_FIELD_1 0x960
#else
#define REGION_FIELD_0 0x6fc
#define REGION_FIELD_1 0xb80
#endif


struct Struct_ov017_021a93f0;
extern "C" void ResetShipPromptTask_ov017_021a942c(Struct_ov017_021a93f0* task);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2* queue, QueueNode_0201bdac* node);

// USA: QueueShipPromptTask_ov017_021a93f0
extern "C" ARM void QueueShipPromptTask_ov017_021a93f0(void* gameResources, int destinationZoneId, int isInsideBoatPrompt) {
	char* resourcesBase = (char*)GetGameResources() + 0x3000;
	Queue_0201bdac_2* taskQueue = *(Queue_0201bdac_2**)(resourcesBase + REGION_FIELD_0);
	Struct_ov017_021a93f0* shipPromptTask = *(Struct_ov017_021a93f0**)(resourcesBase + REGION_FIELD_1);
	ResetShipPromptTask_ov017_021a942c(shipPromptTask);
	*(int*)((char*)shipPromptTask + 0xc) = destinationZoneId;
	*(int*)((char*)shipPromptTask + 0x10) = isInsideBoatPrompt;
	AppendToQueue_020469b4(taskQueue, (QueueNode_0201bdac*)shipPromptTask);
}
