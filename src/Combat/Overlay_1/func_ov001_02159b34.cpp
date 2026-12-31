#include <globaldefs.h>

extern int gEventObjectSlots_ov001_02165884;
extern "C" int StopEventActorAnimation_ov001_021646b8(int eventObjectSlots, int actorIndex);

// USA: func_ov001_02159b34
extern "C" ARM int func_ov001_02159b34(void* arg0, void* arg1) {
	StopEventActorAnimation_ov001_021646b8(gEventObjectSlots_ov001_02165884, *(int*)((char*)arg1 + 0x70));
	return 0;
}
