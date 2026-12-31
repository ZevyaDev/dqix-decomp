#include <globaldefs.h>
#include <NitroSDK/Matrix.h>

int fix32sin(int x);
int fix32cos(int x);
extern "C" int rand(void);

struct Struct_020409b0 {
    char unknown_0_[0x14];
    void* pSprite_14_;
    void* pModelObject_18_;
};
extern "C" int StartNPCMoveToPosition_020409b0(struct Struct_020409b0* npc, int targetPosition);

struct Struct_020e7a20 {
    Vector3i offsets_0_[4];
};

extern struct Struct_020e7a20 gInitialNPCWanderOffsets_020e7a20;

struct Struct_02040f48 {
    char unknown_0_[0x1f];
    unsigned char movementType_1f_;
    char unknown_20_[2];
    short wanderAngle_22_;
    int wanderMaxX_24_;
    int wanderMaxZ_28_;
    int wanderMinX_2c_;
    int wanderMinZ_30_;
};

struct Struct_02040f48_2 {
    char unknown_0_[0xc];
    struct Struct_02040f48* pPlacement_c_;
};

// USA: StartNPCWanderMovement_02040f48
extern "C" ARM void StartNPCWanderMovement_02040f48(struct Struct_02040f48_2* npc, Vector3i* npcPosition) {
    struct Struct_020e7a20 wanderOffsets = gInitialNPCWanderOffsets_020e7a20;
    Vector3i targetPosition = *npcPosition;
    Vector3i allowedOffsets[4];

    if (npc->pPlacement_c_->movementType_1f_ == 8) {
        int offsetX = fix32sin(npc->pPlacement_c_->wanderAngle_22_);
        int offsetZ = fix32cos(npc->pPlacement_c_->wanderAngle_22_);
        if (offsetX < 0) offsetX = -offsetX;
        if (offsetZ < 0) offsetZ = -offsetZ;
        if (npc->pPlacement_c_->wanderAngle_22_ < 0x191e || (npc->pPlacement_c_->wanderAngle_22_ > 0x323d && npc->pPlacement_c_->wanderAngle_22_ < 0x4b5c)) {
            wanderOffsets.offsets_0_[0].x = offsetX;
            wanderOffsets.offsets_0_[0].z = offsetZ;
            wanderOffsets.offsets_0_[1].x = offsetX;
            wanderOffsets.offsets_0_[1].z = offsetZ;
            wanderOffsets.offsets_0_[2].x = -offsetX;
            wanderOffsets.offsets_0_[2].z = -offsetZ;
            wanderOffsets.offsets_0_[3].x = -offsetX;
            wanderOffsets.offsets_0_[3].z = -offsetZ;
        } else {
            wanderOffsets.offsets_0_[0].x = offsetX;
            wanderOffsets.offsets_0_[0].z = -offsetZ;
            wanderOffsets.offsets_0_[1].x = offsetX;
            wanderOffsets.offsets_0_[1].z = -offsetZ;
            wanderOffsets.offsets_0_[2].x = -offsetX;
            wanderOffsets.offsets_0_[2].z = offsetZ;
            wanderOffsets.offsets_0_[3].x = -offsetX;
            wanderOffsets.offsets_0_[3].z = offsetZ;
        }
    }

    int allowedOffsetCount = 0;
    if (targetPosition.x < npc->pPlacement_c_->wanderMaxX_24_) {
        allowedOffsets[allowedOffsetCount] = wanderOffsets.offsets_0_[0];
        allowedOffsetCount++;
    }
    if (targetPosition.z < npc->pPlacement_c_->wanderMaxZ_28_) {
        allowedOffsets[allowedOffsetCount] = wanderOffsets.offsets_0_[1];
        allowedOffsetCount++;
    }
    if (targetPosition.x > npc->pPlacement_c_->wanderMinX_2c_) {
        allowedOffsets[allowedOffsetCount] = wanderOffsets.offsets_0_[2];
        allowedOffsetCount++;
    }
    if (targetPosition.z > npc->pPlacement_c_->wanderMinZ_30_) {
        allowedOffsets[allowedOffsetCount] = wanderOffsets.offsets_0_[3];
        allowedOffsetCount++;
    }

    if (targetPosition.x > npc->pPlacement_c_->wanderMaxX_24_) targetPosition.x = npc->pPlacement_c_->wanderMaxX_24_;
    if (targetPosition.z > npc->pPlacement_c_->wanderMaxZ_28_) targetPosition.z = npc->pPlacement_c_->wanderMaxZ_28_;
    if (targetPosition.x < npc->pPlacement_c_->wanderMinX_2c_) targetPosition.x = npc->pPlacement_c_->wanderMinX_2c_;
    if (targetPosition.z < npc->pPlacement_c_->wanderMinZ_30_) targetPosition.z = npc->pPlacement_c_->wanderMinZ_30_;

    int offsetIndex = rand() % allowedOffsetCount;
    Vector3fix_Add((const Vector3fix*)&targetPosition, (const Vector3fix*)&allowedOffsets[offsetIndex], (Vector3fix*)&targetPosition);
    StartNPCMoveToPosition_020409b0((struct Struct_020409b0*)npc, (int)&targetPosition);
}
