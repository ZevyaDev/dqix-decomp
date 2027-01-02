#include <globaldefs.h>

extern "C" void* GetNPCManager_0203cf4c(void);
struct NPCManager_0203dce4_2;
struct NPC_0203dce4;
extern "C" struct NPC_0203dce4* GetNPCByIndex_0203dce4(struct NPCManager_0203dce4_2* npcManager, int index);

struct Struct_ov001_02161880 { char unknown_0_[0x98]; unsigned int hideFlags_98_; };

// USA: RunShowNPCsScriptCommand_ov001_02161880
extern "C" ARM int RunShowNPCsScriptCommand_ov001_02161880(void) {
	struct Struct_ov001_02161880* npcManager = (struct Struct_ov001_02161880*)GetNPCManager_0203cf4c();
	npcManager->hideFlags_98_ &= ~0x2;
	int i;
	for (i = 0; i < 0x20; i++) {
		struct NPC_0203dce4* npc = GetNPCByIndex_0203dce4((struct NPCManager_0203dce4_2*)npcManager, i);
		if (npc != NULL) {
			*(unsigned int*)npc &= ~0x10000;
		}
	}
	return 1;
}
