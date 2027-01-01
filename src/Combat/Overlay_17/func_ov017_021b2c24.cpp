#include <globaldefs.h>

struct QueueNode_0201bdac;
struct Queue_0201bdac_2;
extern "C" void ResetShopTask_ov017_021b2c4c(void* task);
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);

#if defined(jpn)
#define NODE_OFFSET 0x3528
#define NODE_TAIL 0x528
#define LIST_TAIL 0x4ec
#else
#define NODE_OFFSET 0x3738
#define NODE_TAIL 0x738
#define LIST_TAIL 0x6fc
#endif

// USA: QueueShopTask_ov017_021b2c24
extern "C" ARM void QueueShopTask_ov017_021b2c24(char* gameResources) {
	ResetShopTask_ov017_021b2c4c(*(void**)(gameResources + NODE_OFFSET));
	char* resourcesBase = gameResources + 0x3000;
	void* queue = *(void**)(resourcesBase + LIST_TAIL);
	void* shopTask = *(void**)(resourcesBase + NODE_TAIL);
	AppendToQueue_020469b4((struct Queue_0201bdac_2*)queue, (struct QueueNode_0201bdac*)shopTask);
}
