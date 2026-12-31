#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

struct Struct_02046c98;
extern "C" void QueueBattleTransitionObjectLoad_02046c98(struct Struct_02046c98* transitionEffect);

extern "C" void InitBattleTransitionEffect_02046e70(void* transitionEffect, int allocator, int effectObject);

// USA: InitBattleTransitionTask_ov017_021b621c
extern "C" ARM void InitBattleTransitionTask_ov017_021b621c(unsigned char* node, int allocator, int effectObject) {
	(int)GetGameResources();
	ResetQueueNode_0204693c((struct QueueNode_0204693c*)node);
	node[0] = 0x16;
	InitBattleTransitionEffect_02046e70(node + 0xc, allocator, effectObject);
	QueueBattleTransitionObjectLoad_02046c98((struct Struct_02046c98*)(node + 0xc));
	node[0xfc] = 0;
	*(short*)(node + 0xfe) = -1;
	if (allocator == 0) node[0xfd] = 0xf;
	else node[0xfd] = 0;
	node[8] = 1;
	*(short*)(node + 0x100) = -1;
}
