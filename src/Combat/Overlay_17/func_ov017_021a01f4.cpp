#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

extern int gLeaderRepositionZoneIds_ov017_021d65f4[];
extern signed char gLeaderRepositionTimesOfDay_ov017_021d65ec[];
extern short gLeaderRepositionNPCIds_ov017_021d6618[];

extern Vector3i gLeaderRepositionPositions_ov017_021d6600[];

extern "C" void* GetNPCManager_0203cf4c(void);
extern "C" void* FindNPCById_0203df78(void* npcManager, int id);
extern "C" int GetNPCData_02040528(int* npc);
extern "C" int CollideObjectWithNPC_ov017_0218dd18(void* object, void* npc, int isNPCPushed);

// USA: FindLeaderRepositionPosition_ov017_021a01f4
extern "C" ARM int FindLeaderRepositionPosition_ov017_021a01f4(void* gameResources, int zoneId, int timeOfDay, void* currentLeader, int* newLeaderPosition) {
	int* repositionZoneIds = gLeaderRepositionZoneIds_ov017_021d65f4;
	for (int i = 0; *repositionZoneIds != -1; repositionZoneIds++, i++) {
		if (*repositionZoneIds != zoneId) continue;

		signed char repositionTimeOfDay = gLeaderRepositionTimesOfDay_ov017_021d65ec[i];
		if (repositionTimeOfDay != timeOfDay && repositionTimeOfDay != 4) continue;

		void* npcManager = GetNPCManager_0203cf4c();
		short* repositionNPCIds = gLeaderRepositionNPCIds_ov017_021d6618 + i * 8;

		while (*repositionNPCIds != -1) {
			void* npc = FindNPCById_0203df78(npcManager, *repositionNPCIds);
			if (!npc) { repositionNPCIds++; continue; }

			int npcData = GetNPCData_02040528((int*)npc);
			if (!npcData) { repositionNPCIds++; continue; }

			if (*((unsigned char*)npcData + 2) == 1) { repositionNPCIds++; continue; }

			if (CollideObjectWithNPC_ov017_0218dd18(currentLeader, npc, 0)) {
				*(Vector3i*)newLeaderPosition = gLeaderRepositionPositions_ov017_021d6600[i];
				return 1;
			}

			repositionNPCIds++;
		}
	}

	return 0;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
