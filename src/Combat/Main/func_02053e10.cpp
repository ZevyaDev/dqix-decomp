#include <globaldefs.h>
#include "Graphics/Model3D.h"

#if defined(jpn)
enum { Enum_02053e10_416 = 0x194 };
#else
enum { Enum_02053e10_416 = 0x1a0 };
#endif

struct Struct_0204a4ac_3;

extern char gHeadBoneName_020f048a;
extern char gWaistBoneName_020f048f;
extern char gChestBoneName_020f0495;
extern char gLeftLowerArmBoneName_020f049b;
extern char gRightLowerArmBoneName_020f04a1;
extern char gLeftLowerLegBoneName_020f04a7;
extern char gRightLowerLegBoneName_020f04ad;

struct Struct_02053e10 {
    char unknown_0_[0x8];
    struct Struct_0204a4ac_3* pModel_8_;
    char unknown_c_[Enum_02053e10_416 - 0xc];
    unsigned char headBoneIndex_1a0_;
    unsigned char waistBoneIndex_1a1_;
    unsigned char chestBoneIndex_1a2_;
    unsigned char leftLowerArmBoneIndex_1a3_;
    unsigned char rightLowerArmBoneIndex_1a4_;
    unsigned char leftLowerLegBoneIndex_1a5_;
    unsigned char rightLowerLegBoneIndex_1a6_;
};

// USA: CachePartyMemberBoneIndices_02053e10
extern "C" ARM void CachePartyMemberBoneIndices_02053e10(struct Struct_02053e10* partyMember) {
    struct Struct_0204a4ac_3* model = partyMember->pModel_8_;
    if (model == NULL)
        return;
    partyMember->headBoneIndex_1a0_ = (unsigned char)((Model3D*)model)->GetBoneIndex(&gHeadBoneName_020f048a);
    partyMember->waistBoneIndex_1a1_ = (unsigned char)((Model3D*)model)->GetBoneIndex(&gWaistBoneName_020f048f);
    partyMember->chestBoneIndex_1a2_ = (unsigned char)((Model3D*)model)->GetBoneIndex(&gChestBoneName_020f0495);
    partyMember->leftLowerArmBoneIndex_1a3_ = (unsigned char)((Model3D*)model)->GetBoneIndex(&gLeftLowerArmBoneName_020f049b);
    partyMember->rightLowerArmBoneIndex_1a4_ = (unsigned char)((Model3D*)model)->GetBoneIndex(&gRightLowerArmBoneName_020f04a1);
    partyMember->leftLowerLegBoneIndex_1a5_ = (unsigned char)((Model3D*)model)->GetBoneIndex(&gLeftLowerLegBoneName_020f04a7);
    partyMember->rightLowerLegBoneIndex_1a6_ = (unsigned char)((Model3D*)model)->GetBoneIndex(&gRightLowerLegBoneName_020f04ad);
}
