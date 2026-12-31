#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_1/EventArgs.h"

extern "C" void* GetZone3D_02012fe4(void);
extern "C" int GetGroundHeight_02018fbc(int zone, Struct_ov001_02158efc* position);
struct ActiveZone_020fdd44;
extern "C" struct ActiveZone_020fdd44* FindCurrentActiveZone_02027cb0(void);
struct Vector3i;

struct Struct_02039df4;

struct Struct_ov017_021a3338 { unsigned short currentZoneID_0_; };
struct Struct_ov017_021a3338_2 { unsigned char unknown_0_[2]; unsigned short slotIndex_2_0_ : 2; unsigned short unknown_2_2_ : 14; };

// USA: SnapFieldMonstersToGround_ov017_021a3338
extern "C" ARM void SnapFieldMonstersToGround_ov017_021a3338(void*) {
    GameState* gameState = GameState::GetInstance();
    struct Struct_ov017_021a3338* zone = (struct Struct_ov017_021a3338*)GetZone3D_02012fe4();
    unsigned short zoneId = zone->currentZoneID_0_;
    struct ActiveZone_020fdd44* activeZone = FindCurrentActiveZone_02027cb0();
    if (activeZone == NULL) return;

    int i;
    for (i = 0; i < 0xc; i++) {
        int slotIndex = ((struct Struct_ov017_021a3338_2*)activeZone)->slotIndex_2_0_;
        int firstMonsterIndex = slotIndex * 0xc + 0x70;
        GameObject* monster = gameState->GetMaybeFieldMonsterByIndex(i + firstMonsterIndex);
        if (monster) {
            if (zoneId == ((Object3D*)((struct Struct_02039df4*)monster))->GetField06()) {
                Struct_ov001_02158efc position = *(Struct_ov001_02158efc*)((char*)monster + 0x44);
                position.y_4_ = GetGroundHeight_02018fbc((int)zone, &position);
                *(Vector3i*)(&monster->obj3D_.position_.x) = *(Vector3i const*)((int*)&position);
            }
        }
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
