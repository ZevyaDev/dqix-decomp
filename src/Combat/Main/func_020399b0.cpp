#include <globaldefs.h>
#include "Combat/ActorAction.h"
#include "World/Object3D.h"
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include "GameState/GameState.h"

struct Struct_02033834;
struct Struct_02010604;
struct Struct_02018300_3;
struct Struct_02000c9c_21;
extern "C" void SetFacingInstantly_02033874(Struct_02033834*, int);
extern "C" void* GetZoneEntry_0200fd0c(GameState*);
extern "C" void* GetZone3D_02012fe4();
extern "C" void ResetFollowTrail_02039d24(unsigned char*);
extern "C" int SetMotion_02033b88(Struct_02010604*, int);
extern "C" void SendStopLadderAction_ov017_021d440c(int);
int fix32cos(int);
int fix32sin(int);
extern "C" void DisablePlayerControl_020397cc(Struct_02018300_3*, int);
extern const char gLadderLoopAnimationName_020efb4e[];

#if defined(jpn)
enum { Enum_020399b0_0 = 12 };
#else
enum { Enum_020399b0_0 = 0 };
#endif

#define SET_ACTION_POINTS(firstNode, secondNode, reverseValue) \
    newAction.pTopFeature_5c_ = secondNode; \
    newAction.pBottomFeature_58_ = firstNode; \
    newAction.bottomCenter_c_.unknown1_0_ = firstNode->center_8_.unknown1_0_; \
    newAction.loweredTopCenter_18_.unknown1_0_ = secondNode->center_8_.unknown1_0_; \
    newAction.bottomExitPoint_30_.unknown1_0_ = firstNode->center_8_.unknown1_0_; \
    newAction.topExitPoint_3c_.unknown1_0_ = secondNode->center_8_.unknown1_0_; \
    newAction.bottomExitFacing_8_ = firstNode->facing_20_; \
    newAction.topExitFacing_a_ = secondNode->facing_20_; \
    newAction.bottomExitFacing_8_ -= 0x3243; \
    newAction.isEnteredAtTop_3_ = reverseValue; \
    newAction.topExitPoint_3c_.unknown1_0_.x = ladderDirection.x + newAction.topExitPoint_3c_.unknown1_0_.x; \
    newAction.topExitPoint_3c_.unknown1_0_.z += ladderDirection.z; \
    newAction.loweredTopCenter_18_.unknown1_0_.y -= 0x1000; \
    if (newAction.bottomExitFacing_8_ < 0) newAction.bottomExitFacing_8_ += 0x6487

// USA: PlacePartyMemberOnZoneEntry_020399b0
extern "C" ARM void PlacePartyMemberOnZoneEntry_020399b0(GameObject* partyMember, unsigned short zoneId, const Vector3i* position, int facing) {
    partyMember->obj3D_.SetField06(zoneId);
    partyMember->obj3D_.position_ = *position;
    SetFacingInstantly_02033874(reinterpret_cast<Struct_02033834*>(partyMember), facing);
    *(short*)((char*)partyMember + 0xb2) = 0;
    if (((signed char*)partyMember)[0x1c9 - Enum_020399b0_0] > 0) ((unsigned char*)partyMember)[0x1ce - Enum_020399b0_0] |= 4;
    ((signed char*)partyMember)[0x1cb - Enum_020399b0_0] = -1;
    ((unsigned char*)partyMember)[0x1cc - Enum_020399b0_0] = 0;
    unsigned char* zoneEntry = static_cast<unsigned char*>(GetZoneEntry_0200fd0c(GameState::GetInstance()));
    Zone3D* zone = static_cast<Zone3D*>(GetZone3D_02012fe4());
    ResetFollowTrail_02039d24(reinterpret_cast<unsigned char*>(partyMember));
    if (zoneEntry[0x66]) {
        ResetLadderAction_02038508((LadderAction_02037d10*)((char*)partyMember + 0x26c - Enum_020399b0_0));
        ((Struct_02038598*)((char*)partyMember + 0xe0))->isOnLadder_0_0_ = 0;
        partyMember->obj3D_.DisableFlag(0x1180);
        SetMotion_02033b88(reinterpret_cast<Struct_02010604*>(partyMember), 0);
        QueueLadderActionPacket_ov017_021d3f00((LadderAction_02037d10*)((char*)partyMember + 0x26c - Enum_020399b0_0), 0, 1);
    }
    if (*reinterpret_cast<short*>(zoneEntry + 0x6c) < 0) {
        SetMotion_02033b88(reinterpret_cast<Struct_02010604*>(partyMember), 0);
        return;
    }
    if (*reinterpret_cast<short*>(zoneEntry + 0x6c) == 9999) {
        partyMember->obj3D_.DisableFlag(0x1000);
        SendStopLadderAction_ov017_021d440c(-1);
        QueueLadderActionPacket_ov017_021d3f00((LadderAction_02037d10*)((char*)partyMember + 0x26c - Enum_020399b0_0), 0, 1);
        return;
    }
    LadderAction_02037d10 newAction;
    ResetLadderAction_02038508(&newAction);
    Struct_020134e0::Struct_02018300* ladderFeature = FindLadderFeatureById_0201e6d4((Struct_020134e0*)(&zone->substruct_6c_), *reinterpret_cast<short*>(zoneEntry + 0x6c));
    if (!ladderFeature) return;
    int cosine = fix32cos(ladderFeature->facing_20_);
    Vector3i ladderDirection;
    ladderDirection.x = fix32sin(ladderFeature->facing_20_);
    ladderDirection.y = 0;
    ladderDirection.z = cosine;
    Vector3fix_Normalize(&ladderDirection, &ladderDirection);
    Struct_020134e0::Struct_02018300* otherFeature = FindLadderFeatureById_0201e6d4((Struct_020134e0*)(&zone->substruct_6c_), ladderFeature->typeData_2c_.unknown5_0_.unknown_2_);
    if (!otherFeature) return;
    if (ladderFeature->typeData_2c_.unknown5_0_.unknown_5_ & 1) {
        SET_ACTION_POINTS(otherFeature, ladderFeature, 1);
    } else {
        SET_ACTION_POINTS(ladderFeature, otherFeature, 0);
    }
    newAction.phase_1_ = 2;
    newAction.isOnLadder_0_ = 1;
    newAction.facing_6_ = ladderFeature->facing_20_;
    SetLadderAction_020398b4(partyMember, &newAction);
    int ladderHeight = newAction.loweredTopCenter_18_.unknown1_0_.y - newAction.bottomCenter_c_.unknown1_0_.y;
    int ladderY = newAction.bottomCenter_c_.unknown1_0_.y + FIX32_MULTIPLY(ladderHeight, *reinterpret_cast<short*>(zoneEntry + 0x6a));
    Vector3i ladderPosition;
    ladderPosition = partyMember->obj3D_.position_;
    ladderPosition.y = ladderY;
    partyMember->obj3D_.position_ = ladderPosition;
    SetFacingInstantly_02033874(reinterpret_cast<Struct_02033834*>(partyMember), ladderFeature->facing_20_);
    partyMember->obj3D_.MaybeSetRegularAnimation(gLadderLoopAnimationName_020efb4e, 0);
    partyMember->obj3D_.EnableFlag(0x180);
    ((Struct_02038598*)((char*)partyMember + 0xe0))->isOnLadder_0_0_ = 1;
    DisablePlayerControl_020397cc(reinterpret_cast<Struct_02018300_3*>(partyMember), 1);
}
