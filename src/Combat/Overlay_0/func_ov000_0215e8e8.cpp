#include <globaldefs.h>

extern "C" void SendEncounterEnemyGroups_ov017_021c6378(void*);
extern "C" void SendEncounterMonsterKinds_ov017_021c66e8(void*);
extern "C" void QueueEnemyStatusPackets_ov017_021ca3c4(void*);
extern "C" void SendEnemyStatusFieldsAndStats_ov017_021ca534(void*);

// USA: SendEncounterAndEnemyStats_ov000_0215e8e8
extern "C" ARM void SendEncounterAndEnemyStats_ov000_0215e8e8(void* battle) {
	SendEncounterEnemyGroups_ov017_021c6378(battle);
	SendEncounterMonsterKinds_ov017_021c66e8(battle);
	QueueEnemyStatusPackets_ov017_021ca3c4((char*)battle + 0x1b0 + 0x8000);
	SendEnemyStatusFieldsAndStats_ov017_021ca534((void*)((int)battle + 0x81b0));
}
