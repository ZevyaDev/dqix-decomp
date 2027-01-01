#include <globaldefs.h>
#if defined(jpn)
#define REGION_FIELD_0 0x4ec
#define REGION_FIELD_1 0x8ec
#else
#define REGION_FIELD_0 0x6fc
#define REGION_FIELD_1 0xb0c
#endif


struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
struct Struct_ov017_021aa4cc;

extern "C" void ResetDeadPartyMenuTask_ov017_021aa50c(Struct_ov017_021aa4cc* task);
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2* queue, QueueNode_0201bdac* node);

// USA: QueueDeadPartyMenuTask_ov017_021aa4cc
extern "C" ARM void QueueDeadPartyMenuTask_ov017_021aa4cc(char* gameResources, unsigned char arg1) {
	gameResources += 0x3000;
	Struct_ov017_021aa4cc* deadPartyMenuTask = *(Struct_ov017_021aa4cc**)(gameResources + REGION_FIELD_1);
	if (*((unsigned char*)deadPartyMenuTask + 2) != 0) {
		return;
	}
	ResetDeadPartyMenuTask_ov017_021aa50c(deadPartyMenuTask);
	*((unsigned char*)*(Struct_ov017_021aa4cc**)(gameResources + REGION_FIELD_1) + 0x5c) = arg1;
	AppendToQueue_020469b4(*(Queue_0201bdac_2**)(gameResources + REGION_FIELD_0), (QueueNode_0201bdac*)*(Struct_ov017_021aa4cc**)(gameResources + REGION_FIELD_1));
}
