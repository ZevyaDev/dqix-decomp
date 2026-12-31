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

// USA: CopyFieldMonsterSpawnInfo_ov017_021c90b4
extern "C" ARM void CopyFieldMonsterSpawnInfo_ov017_021c90b4(Struct_ov017_021c8f3c_2* destination, Struct_ov017_021c8f3c_2* source) {
    destination->fieldMonsterId_0_ = source->fieldMonsterId_0_;
    destination->zoneId_2_ = source->zoneId_2_;
    destination->unknown_4_ = source->unknown_4_;
    destination->monsterId_6_ = source->monsterId_6_;
    destination->monsterFlags_8_ = source->monsterFlags_8_;
    destination->targetObjectIndex_9_ = source->targetObjectIndex_9_;
    destination->nodeIndex_a_ = source->nodeIndex_a_;
    destination->targetNodeId_c_ = source->targetNodeId_c_;
}
