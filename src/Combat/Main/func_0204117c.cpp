#include <globaldefs.h>

extern "C" int rand(void);

struct Position_02028460_3 { int x_0_; int y_4_; int z_8_; };
extern "C" extern int Vector3fix_Distance(struct Position_02028460_3* arg0, struct Position_02028460_3* arg1);

struct Struct_020409b0 {
    char unknown_0_[0x14];
    void* pSprite_14_;
    void* pModelObject_18_;
};
extern "C" int StartNPCMoveToPosition_020409b0(struct Struct_020409b0* npc, int targetPosition);

struct Struct_0204117c {
    int x_0_, y_4_, z_8_;
    int isActive_c_;
    struct Struct_0204117c* pNext_10_;
};

struct Struct_0204117c_2 {
    unsigned char unknown_0_[0x1f];
    unsigned char movementType_1f_;
    unsigned char unknown_20_[0x22 - 0x20];
    unsigned char lastNodeIndex_22_;
    unsigned char unknown_23_[0x34 - 0x23];
    struct Struct_0204117c* pFirstNode_34_;
};

struct Struct_02040c2c_5 {
    unsigned char unknown_0_[0xc];
    struct Struct_0204117c_2* pPlacement_c_;
};

// USA: StartNPCPathMovement_0204117c
extern "C" ARM void StartNPCPathMovement_0204117c(struct Struct_02040c2c_5* npc, struct Position_02028460_3* npcPosition) {
    struct Struct_0204117c* node = npc->pPlacement_c_->pFirstNode_34_;
    while (node != NULL) {
        if (node->isActive_c_ != 0) {
            if (Vector3fix_Distance((struct Position_02028460_3*)node, npcPosition) != 0) {
                StartNPCMoveToPosition_020409b0((struct Struct_020409b0*)npc, (int)node);
                goto epilogue;
            }
            break;
        } else {
            node = node->pNext_10_;
        }
    }
    node->isActive_c_ = 0;
    node = node->pNext_10_;
    if (npc->pPlacement_c_->movementType_1f_ == 9) {
        int skippedNodeCount = rand() % npc->pPlacement_c_->lastNodeIndex_22_;
        int i;
        for (i = 0; i < skippedNodeCount; i++) {
            node = node->pNext_10_;
        }
    }
    {
        struct Position_02028460_3 targetPosition;
        targetPosition.x_0_ = node->x_0_;
        targetPosition.y_4_ = node->y_4_;
        targetPosition.z_8_ = node->z_8_;
        node->isActive_c_ = 1;
        StartNPCMoveToPosition_020409b0((struct Struct_020409b0*)npc, (int)&targetPosition);
    }
epilogue:;
}
