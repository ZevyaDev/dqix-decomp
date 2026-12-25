#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

struct Struct_02046c98;
extern "C" void func_02046c98(struct Struct_02046c98* arg0);

extern "C" void func_02046e70(void* arg0, int arg1, int arg2);

// USA: ResetBattleTransitionTask_ov017_021b621c
extern "C" ARM void ResetBattleTransitionTask_ov017_021b621c(unsigned char* node, int allocator, int effectObject) {
	(int)GetGameResources();
	ResetQueueNode_0204693c((struct QueueNode_0204693c*)node);
	node[0] = 0x16;
	func_02046e70(node + 0xc, allocator, effectObject);
	func_02046c98((struct Struct_02046c98*)(node + 0xc));
	node[0xfc] = 0;
	*(short*)(node + 0xfe) = -1;
	if (allocator == 0) node[0xfd] = 0xf;
	else node[0xfd] = 0;
	node[8] = 1;
	*(short*)(node + 0x100) = -1;
}
