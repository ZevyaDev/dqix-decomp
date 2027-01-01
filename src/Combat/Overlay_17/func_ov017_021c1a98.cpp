#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define REGION_FIELD_0 0x958
#define REGION_FIELD_1 0x4ec
#else
#define REGION_FIELD_0 0xb78
#define REGION_FIELD_1 0x6fc
#endif


extern "C" void ResetVehicleDepartureTask_ov017_021c1acc(unsigned char* task);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2* queue, QueueNode_0201bdac* node);

// USA: QueueVehicleDepartureTask_ov017_021c1a98
extern "C" ARM void QueueVehicleDepartureTask_ov017_021c1a98(void* gameResources, int isStarflight) {
	char* resourcesBase = (char*)GetGameResources() + 0x3000;
	Queue_0201bdac_2* taskQueue = *(Queue_0201bdac_2**)(resourcesBase + REGION_FIELD_1);
	unsigned char* vehicleDepartureTask = *(unsigned char**)(resourcesBase + REGION_FIELD_0);
	ResetVehicleDepartureTask_ov017_021c1acc(vehicleDepartureTask);
	*(int*)(vehicleDepartureTask + 0xc) = isStarflight;
	AppendToQueue_020469b4(taskQueue, (QueueNode_0201bdac*)vehicleDepartureTask);
}
