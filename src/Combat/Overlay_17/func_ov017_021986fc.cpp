#include <globaldefs.h>
#include "Combat/LootPointEvent.h"
#include "Combat/LootPickupEvent.h"
#include "GameState/GameState.h"
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include "Input/Input.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_0202ec84 func_0202e7f4
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif



struct Struct_ov017_021986fc_2 {
    unsigned int itemId_0_0_ : 16;
    unsigned int spotIndex_2_0_ : 7;
    unsigned int unknown_2_7_ : 9;
    unsigned int unknown_4_0_ : 17;
    unsigned int positionCount_6_1_ : 4;
    unsigned int itemMask_6_5_ : 8;
    unsigned int unknown_7_5_ : 3;
    Struct_0208ec78* pItemSpot_8_;
    Vector3fix positions_c_[8];
    struct Struct_ov017_021986fc_2* pNext_6c_;
};

struct Struct_0208e7d0 {
    char unknown_0_[4];
    struct Struct_ov017_021986fc_2* unknown_4_;
};

struct Struct_ov017_021986fc_3 {
    unsigned char kind_0_;
    unsigned char unknown_1_[19];
};

struct Queue_0201bdac_2;
struct QueueNode_0201bdac;
struct Struct_02015ef4;
struct Struct_0208f3b4;
struct LocalWireless_0202c1a4;

extern "C" Zone3D* GetZone3D_02012fe4(void);
extern "C" Struct_0208e7d0* GetFieldItemSpots_0208e0a8(void);
extern "C" int HasFieldItemSpots_0208e824(void*, char*);
extern "C" int IsPerformingGesture_020535c8(signed char*);
extern "C" Struct_0208f3b4* GetFieldItemSpotMarkers_0208e9e8(void);
extern "C" void* func_020100bc(GameState*);
extern "C" void ResetInteractionPrompt_ov017_0219a674(unsigned char*);
extern "C" void SubmitInteractionPrompt_ov017_0219b33c(void*, Struct_ov017_021986fc_3*);
extern "C" int func_0202ec84(void*, Struct_02015ef4*, int*, int*);
extern "C" LocalWireless_0202c1a4* func_0202ae18(void);
extern "C" int GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4*);
extern "C" void* func_0205ec34(void);
extern "C" void SetFlag_0206df6c(void*, unsigned char*, int, int);
extern "C" void RemoveFieldItemSpotMarker_0208f3b4(Struct_0208f3b4*, int);
extern "C" int PickRandomFountainItem_0208e7d0(Struct_0208e7d0*);
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2*, QueueNode_0201bdac*);

// USA: UpdateFieldItemSpotInteraction_ov017_021986fc
extern "C" ARM void UpdateFieldItemSpotInteraction_ov017_021986fc(GameResources* gameResources) {
    Zone3D* zone = GetZone3D_02012fe4();
    Zone3D_StructPtr_8* mapListEntry = zone->pUnknownStruct_8_;
    Struct_0208e7d0* fieldItemSpots = GetFieldItemSpots_0208e0a8();
    if (!HasFieldItemSpots_0208e824(fieldItemSpots, mapListEntry->mapShortName_)) return;
    GameState* gameState = GameState::GetInstance();
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (IsPerformingGesture_020535c8((signed char*)currentLeader)) return;
    GetFieldItemSpotMarkers_0208e9e8();
    Struct_ov017_021986fc_2* mapSpot = fieldItemSpots->unknown_4_;
    void* camera = func_020100bc(gameState);

    int isNearItemSpot = 0;
    unsigned int nearPositionBit = 0;
    unsigned char mapSpotOrdinal = 0;
    unsigned char markerId = 0;
    for (; mapSpot != NULL; mapSpot = mapSpot->pNext_6c_, mapSpotOrdinal++) {
        if (mapSpot->pItemSpot_8_ != NULL) {
            for (unsigned int i = 0; i < mapSpot->positionCount_6_1_; i++) {
                unsigned int positionBit = 1 << i;
                if ((mapSpot->itemMask_6_5_ & positionBit) == 0) continue;
                if (mapSpot->positions_c_[i].x - 2867 >= currentLeader->obj3D_.position_.x) continue;
                if (mapSpot->positions_c_[i].x + 2867 <= currentLeader->obj3D_.position_.x) continue;
                if (mapSpot->positions_c_[i].z - 2867 >= currentLeader->obj3D_.position_.z) continue;
                if (mapSpot->positions_c_[i].z + 2867 <= currentLeader->obj3D_.position_.z) continue;
                markerId = i + mapSpotOrdinal * 8;
                isNearItemSpot = 1;
                nearPositionBit = positionBit;
                Struct_ov017_021986fc_3 prompt;
                ResetInteractionPrompt_ov017_0219a674((unsigned char*)&prompt);
                prompt.kind_0_ = 3;
                SubmitInteractionPrompt_ov017_0219b33c(gameResources, &prompt);
                break;
            }
            if (isNearItemSpot) break;
        }
    }
    if (!isNearItemSpot) return;

    int isConfirmed = 0;
    if (g_keyManager.TestKeysPressed(1)) isConfirmed = 1;
    int touchX = -1;
    int touchY = -1;
    if (g_touchInput.released_ && (unsigned int)g_touchInput.prevTimeHeld_ < 10) { touchX = g_touchInput.prevX_; touchY = g_touchInput.prevY_; }
    int leaderScreenX, leaderScreenY;
    func_0202ec84(camera, (Struct_02015ef4*)&currentLeader->obj3D_.position_, &leaderScreenX, &leaderScreenY);
    if (touchX > 0x70 && touchX < 0x90 && touchY > 0x28 && touchY < 0x60) isConfirmed = 1;
    else if (leaderScreenX - 12 < touchX && touchX < leaderScreenX + 12 && leaderScreenY - 12 < touchY && touchY < leaderScreenY + 12) isConfirmed = 1;
    if (!isConfirmed) return;

    SendFieldItemSpotAction_ov017_021d38f8(1, GetOwnProtagonistObjectIndex_0202c1a4(func_0202ae18()), nearPositionBit, mapSpot->spotIndex_2_0_, mapSpot->pItemSpot_8_);
    mapSpot->pItemSpot_8_->bits_0_.unknown_2_1_ = ~nearPositionBit & mapSpot->pItemSpot_8_->bits_0_.unknown_2_1_;
    mapSpot->itemMask_6_5_ = ~nearPositionBit & mapSpot->itemMask_6_5_;
    mapSpot->pItemSpot_8_->bits_0_.unknown_0_0_ = mapSpot->pItemSpot_8_->bits_0_.unknown_3_1_ * 30;
    void* flagManager = func_0205ec34();
    SetFlag_0206df6c(flagManager, (unsigned char*)flagManager + 0x8c, mapSpot->spotIndex_2_0_ + 0xc12, 1);
    RemoveFieldItemSpotMarker_0208f3b4(GetFieldItemSpotMarkers_0208e9e8(), markerId);
    if (mapSpot->spotIndex_2_0_ >= 0x62) mapSpot->itemId_0_0_ = PickRandomFountainItem_0208e7d0(fieldItemSpots);
    ResetFieldItemSpotPickupTask_ov017_021ae800(((Struct_ov017_021986fc*)gameResources->unknown_ptr_array_3afc[11]));
    ((Struct_ov017_021986fc*)gameResources->unknown_ptr_array_3afc[11])->itemId_c_ = mapSpot->itemId_0_0_;
    ((Struct_ov017_021986fc*)gameResources->unknown_ptr_array_3afc[11])->position_14_ = currentLeader->obj3D_.position_;
    ((Struct_ov017_021986fc*)gameResources->unknown_ptr_array_3afc[11])->riseAngle_20_ = 0;
    ((Struct_ov017_021986fc*)gameResources->unknown_ptr_array_3afc[11])->fadeTimer_24_ = 0x1f;
    AppendToQueue_020469b4((Queue_0201bdac_2*)gameResources->unknown_ptr_array_36fc[0], (QueueNode_0201bdac*)((Struct_ov017_021986fc*)gameResources->unknown_ptr_array_3afc[11]));
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
