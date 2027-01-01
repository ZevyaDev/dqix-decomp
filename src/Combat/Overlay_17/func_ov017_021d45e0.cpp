#include <globaldefs.h>

struct Struct_ov017_021c8f3c_3 { unsigned short fieldMonsterId_0_; short facingAngle_2_; unsigned short positionX_4_; unsigned short positionY_6_; unsigned short positionZ_8_; unsigned char state_a_; };
extern "C" void CopyFieldMonsterPlacement_ov017_021c90f8(Struct_ov017_021c8f3c_3* destination, Struct_ov017_021c8f3c_3* source);

struct Struct_ov017_021d45e0 {
    unsigned char flags_0_;
    unsigned char unknown_1_;
    unsigned short id_2_;
    unsigned char unknown_4_[14];
    Struct_ov017_021c8f3c_3 placement_12_;
};

extern "C" ARM void SpawnFieldMonsterFromPackets_ov017_021d46a4(Struct_ov017_021d45e0* pendingFieldMonsterSpawns, Struct_ov017_021d45e0* pendingFieldMonsterSpawn);

// USA: StorePendingFieldMonsterPlacement_ov017_021d45e0
extern "C" ARM void StorePendingFieldMonsterPlacement_ov017_021d45e0(Struct_ov017_021d45e0* pendingFieldMonsterSpawns, Struct_ov017_021c8f3c_3* placement) {
    Struct_ov017_021d45e0* pendingFieldMonsterSpawn = NULL;
    Struct_ov017_021d45e0* freeFieldMonsterSpawn = NULL;
    int i = 0;
    for (i = 0; i < 0x30; i++) {
        if (placement->fieldMonsterId_0_ == pendingFieldMonsterSpawns[i].id_2_) {
            pendingFieldMonsterSpawn = &pendingFieldMonsterSpawns[i];
            break;
        }
        if (freeFieldMonsterSpawn == NULL && pendingFieldMonsterSpawns[i].flags_0_ == 0) {
            freeFieldMonsterSpawn = &pendingFieldMonsterSpawns[i];
        }
    }
    if (pendingFieldMonsterSpawn != NULL) {
        CopyFieldMonsterPlacement_ov017_021c90f8(&pendingFieldMonsterSpawn->placement_12_, placement);
        pendingFieldMonsterSpawn->id_2_ = placement->fieldMonsterId_0_;
        pendingFieldMonsterSpawn->flags_0_ |= 0x2;
        SpawnFieldMonsterFromPackets_ov017_021d46a4(pendingFieldMonsterSpawns, pendingFieldMonsterSpawn);
        return;
    }
    if (freeFieldMonsterSpawn == NULL) {
        return;
    }
    CopyFieldMonsterPlacement_ov017_021c90f8(&freeFieldMonsterSpawn->placement_12_, placement);
    freeFieldMonsterSpawn->id_2_ = placement->fieldMonsterId_0_;
    freeFieldMonsterSpawn->flags_0_ |= 0x2;
    SpawnFieldMonsterFromPackets_ov017_021d46a4(pendingFieldMonsterSpawns, freeFieldMonsterSpawn);
}
