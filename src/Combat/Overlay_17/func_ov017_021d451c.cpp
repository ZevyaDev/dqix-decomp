#include <globaldefs.h>

struct Struct_ov017_021c8f3c_2 {
	unsigned short fieldMonsterId_0_;
	unsigned short zoneId_2_;
	unsigned short unknown_4_;
	unsigned short monsterId_6_;
	unsigned char monsterFlags_8_;
	unsigned char targetObjectIndex_9_;
	unsigned short nodeIndex_a_;
	unsigned short targetNodeId_c_;
};
extern "C" void CopyFieldMonsterSpawnInfo_ov017_021c90b4(Struct_ov017_021c8f3c_2* destination, Struct_ov017_021c8f3c_2* source);

struct Struct_ov017_021d451c {
	unsigned char flags_0_;
	unsigned char unknown_1_;
	unsigned short id_2_;
	Struct_ov017_021c8f3c_2 spawnInfo_4_;
	unsigned char unknown_12_[0x1e - 0x12];
};

extern "C" void SpawnFieldMonsterFromPackets_ov017_021d46a4(Struct_ov017_021d451c* pendingFieldMonsterSpawns, Struct_ov017_021d451c* pendingFieldMonsterSpawn);

// USA: StorePendingFieldMonsterSpawnInfo_ov017_021d451c
extern "C" ARM void StorePendingFieldMonsterSpawnInfo_ov017_021d451c(Struct_ov017_021d451c* pendingFieldMonsterSpawns, Struct_ov017_021c8f3c_2* spawnInfo) {
	Struct_ov017_021d451c* pendingFieldMonsterSpawn = NULL;
	Struct_ov017_021d451c* freeFieldMonsterSpawn = NULL;
	int i;
	for (i = 0; i < 0x30; i++) {
		if (spawnInfo->fieldMonsterId_0_ == pendingFieldMonsterSpawns[i].id_2_) {
			pendingFieldMonsterSpawn = &pendingFieldMonsterSpawns[i];
			break;
		}
		if (freeFieldMonsterSpawn == NULL && pendingFieldMonsterSpawns[i].flags_0_ == 0) {
			freeFieldMonsterSpawn = &pendingFieldMonsterSpawns[i];
		}
	}
	if (pendingFieldMonsterSpawn != NULL) {
		CopyFieldMonsterSpawnInfo_ov017_021c90b4(&pendingFieldMonsterSpawn->spawnInfo_4_, spawnInfo);
		pendingFieldMonsterSpawn->id_2_ = spawnInfo->fieldMonsterId_0_;
		pendingFieldMonsterSpawn->flags_0_ |= 0x1;
		SpawnFieldMonsterFromPackets_ov017_021d46a4(pendingFieldMonsterSpawns, pendingFieldMonsterSpawn);
		return;
	}
	if (freeFieldMonsterSpawn == NULL) {
		return;
	}
	CopyFieldMonsterSpawnInfo_ov017_021c90b4(&freeFieldMonsterSpawn->spawnInfo_4_, spawnInfo);
	freeFieldMonsterSpawn->id_2_ = spawnInfo->fieldMonsterId_0_;
	freeFieldMonsterSpawn->flags_0_ |= 0x1;
	SpawnFieldMonsterFromPackets_ov017_021d46a4(pendingFieldMonsterSpawns, freeFieldMonsterSpawn);
}
