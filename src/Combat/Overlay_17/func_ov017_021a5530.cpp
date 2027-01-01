#include <globaldefs.h>
#if defined(jpn)
#define REGION_FIELD_0 0x4ec
#define REGION_FIELD_1 0x50c
#else
#define REGION_FIELD_0 0x6fc
#define REGION_FIELD_1 0x71c
#endif

#include "GameState/GameState.h"

struct Struct_02018300_3;
extern "C" void DisablePlayerControl_020397cc(struct Struct_02018300_3* object, int standStill);

extern "C" void ResetFieldMenuTask_ov017_021a5568(void* fieldMenuTask);
struct Queue_02046a3c_2;
struct QueueNode_02046a3c;
extern "C" void InsertAfterQueueHead_02046a3c(Queue_02046a3c_2*, QueueNode_02046a3c*);

// USA: OpenFieldMenu_ov017_021a5530
extern "C" ARM void OpenFieldMenu_ov017_021a5530(char* gameResources) {
	DisablePlayerControl_020397cc((struct Struct_02018300_3*)GameState::GetInstance()->GetUnknownGameObject(), 1);
	ResetFieldMenuTask_ov017_021a5568(*(void**)(gameResources + 0x3000 + REGION_FIELD_1));
	void* queue = *(void**)(gameResources + 0x3000 + REGION_FIELD_0);
	InsertAfterQueueHead_02046a3c((Queue_02046a3c_2*)queue, (QueueNode_02046a3c*)(*(void**)(gameResources + 0x3000 + REGION_FIELD_1)));
}
