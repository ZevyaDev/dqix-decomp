#include <globaldefs.h>

struct Struct_02028524_4 {
    short x_0_;
    short y_2_;
    short z_4_;
};

struct Struct_02028524 {
    int x_0_;
    int y_4_;
    int z_8_;
};

struct Struct_02028524_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    struct Struct_02028524_4 position_4_;
    unsigned char unknown_a_[6];
};

struct Struct_02028524_3 {
    unsigned char unknown_0_[2];
    unsigned char nodeCount_2_;
    unsigned char unknown_3_;
    struct Struct_02028524_2* pNodes_4_;
};

struct Struct_02028524_5;
extern "C" void CopyNodeGraphNodePosition_0202861c(Struct_02028524_5*, Struct_02028524_5*);
extern "C" int abs(int value);

// USA: FindNearestNodeGraphNodeIndexByAxisSum_02028524
extern "C" ARM int FindNearestNodeGraphNodeIndexByAxisSum_02028524(struct Struct_02028524_3* graph, struct Struct_02028524* position) {
    if (graph->nodeCount_2_ == 0) return 0;

    int shiftedX = position->x_0_ << 4;
    int shiftedY = position->y_4_ << 4;
    int shiftedZ = position->z_8_ << 4;
    struct Struct_02028524_2* nodes = graph->pNodes_4_;

    int nearestIndex = 0;
    struct Struct_02028524_4 firstNodePosition;
    CopyNodeGraphNodePosition_0202861c((Struct_02028524_5*)&firstNodePosition, (Struct_02028524_5*)&nodes[0].position_4_);
    int nearestDistance = abs(firstNodePosition.x_0_ - (shiftedX >> 16)) + abs(firstNodePosition.y_2_ - (shiftedY >> 16)) + abs(firstNodePosition.z_4_ - (shiftedZ >> 16));

    for (int i = 1; i < graph->nodeCount_2_; i++) {
        struct Struct_02028524_4 nodePosition;
        CopyNodeGraphNodePosition_0202861c((Struct_02028524_5*)&nodePosition, (Struct_02028524_5*)&nodes[i].position_4_);
        int distance = abs(nodePosition.x_0_ - (shiftedX >> 16)) + abs(nodePosition.y_2_ - (shiftedY >> 16)) + abs(nodePosition.z_4_ - (shiftedZ >> 16));
        if (distance < nearestDistance) {
            nearestIndex = i;
            nearestDistance = distance;
        }
    }
    return nearestIndex;
}
