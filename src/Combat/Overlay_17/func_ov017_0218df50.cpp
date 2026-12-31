#include <globaldefs.h>
#include "Combat/EntryGetterTypes.h"
#include "Resource/Brightness.h"

extern "C" void* GetNPCManager_0203cf4c(void);

struct NPC_0203dce4;
struct NPCManager_0203dce4_2;
extern "C" struct NPC_0203dce4* GetNPCByIndex_0203dce4(struct NPCManager_0203dce4_2* npcManager, int index);
extern "C" int GetNPCData_02040528(int* npc);

extern "C" int CollideObjectWithNPC_ov017_0218dd18(void* object, struct NPC_0203dce4* npc, void* isNPCPushed);

#pragma optimize_for_size off
// USA: CollideObjectWithNPCs_ov017_0218df50
extern "C" ARM int CollideObjectWithNPCs_ov017_0218df50(void* object, void* isNPCPushed) {
	int isTouchingNPC = 0;
	GameResources* gameResources = GetGameResources();
	if (TestFlags00(gameResources, 0x100) == 0) {
		void* npcManager = GetNPCManager_0203cf4c();
		for (int i = 0; i < 0x20; i++) {
			struct NPC_0203dce4* npc = GetNPCByIndex_0203dce4((struct NPCManager_0203dce4_2*)npcManager, i);
			if (!npc) continue;
			int npcData = GetNPCData_02040528(&npc->flags_0_);
			if (*((unsigned char*)npcData + 2) == 1) continue;
			if (CollideObjectWithNPC_ov017_0218dd18(object, npc, isNPCPushed) != 0) {
				isTouchingNPC = 1;
			}
		}
	}
	return isTouchingNPC;
}
