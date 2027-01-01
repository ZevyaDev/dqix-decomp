#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" void ResetTalkTask_ov017_021b8d1c(void*);
struct Struct_0206528c;
extern "C" struct Struct_0206528c_2* FindNPCData_0206528c(struct Struct_0206528c* npcDataList, int npcId);
extern "C" void* GetNPCManager_0203cf4c(void);
extern "C" void* GetNPCDataList_0203cff4(void* npcManager);
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
extern "C" void AppendToQueue_020469b4(struct Queue_0201bdac_2* queue, struct QueueNode_0201bdac* node);

struct Struct_ov017_0219593c {
	char unknown_0_[0x114];
	void* pNPCData_114_;
	char unknown_118_[0x124 - 0x118];
	int scriptKey_124_;
};

struct Struct_ov003_021638e4 { unsigned char unknown_0_[0x24]; void* pPattyMenu_24_; };
extern "C" void EndPattyMenuTask_ov017_021b6b8c(Struct_ov003_021638e4* task);

// USA: QueuePavoTalkAndEndPattyMenu_ov017_0219593c
extern "C" ARM void QueuePavoTalkAndEndPattyMenu_ov017_0219593c(void) {
#if defined(jpn)
 enum {Enum_ov017_0219593c_1808=0x500, Enum_ov017_0219593c_1788=0x4ec, Enum_ov017_0219593c_2816=0x8e0};
#else
 enum {Enum_ov017_0219593c_1808=0x710, Enum_ov017_0219593c_1788=0x6fc, Enum_ov017_0219593c_2816=0xb00};
#endif
	char* gameResources = (char*)(int)GetGameResources();
	struct Struct_ov017_0219593c* talkTask = *(struct Struct_ov017_0219593c**)(gameResources + 0x3000 + Enum_ov017_0219593c_1808);
	unsigned char* pattyMenuTask;

	void* npcDataList = GetNPCDataList_0203cff4(GetNPCManager_0203cf4c());
	ResetTalkTask_ov017_021b8d1c(talkTask);
	talkTask->pNPCData_114_ = FindNPCData_0206528c((struct Struct_0206528c*)npcDataList, 0x63);
	talkTask->scriptKey_124_ = 0xd7;
	if (talkTask->pNPCData_114_ != 0) {
		AppendToQueue_020469b4(*(struct Queue_0201bdac_2**)(gameResources + 0x3000 + Enum_ov017_0219593c_1788), (struct QueueNode_0201bdac*)talkTask);
	}
	pattyMenuTask = *(unsigned char**)(gameResources + 0x3000 + Enum_ov017_0219593c_2816);
	if (pattyMenuTask[2] == 0) return;
	EndPattyMenuTask_ov017_021b6b8c((Struct_ov003_021638e4*)pattyMenuTask);
}
