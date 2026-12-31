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

// USA: func_ov017_021c90b4
extern "C" ARM void func_ov017_021c90b4(Struct_ov017_021c8f3c_2* arg0, Struct_ov017_021c8f3c_2* arg1) {
    arg0->fieldMonsterId_0_ = arg1->fieldMonsterId_0_;
    arg0->zoneId_2_ = arg1->zoneId_2_;
    arg0->unknown_4_ = arg1->unknown_4_;
    arg0->monsterId_6_ = arg1->monsterId_6_;
    arg0->monsterFlags_8_ = arg1->monsterFlags_8_;
    arg0->targetObjectIndex_9_ = arg1->targetObjectIndex_9_;
    arg0->nodeIndex_a_ = arg1->nodeIndex_a_;
    arg0->targetNodeId_c_ = arg1->targetNodeId_c_;
}
