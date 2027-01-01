#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void GetZone3D_02012fe4(void);
extern "C" void* func_0202ae18(void);
struct ActiveZone_020fdd44;
extern "C" struct ActiveZone_020fdd44* FindActiveZoneByID_02027ccc(int zoneId);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" void InitFieldMonster_02076a8c(void* monster);
extern "C" void SendFieldMonsterDespawn_ov017_021c9544(int zoneId, int slotIndex, int monsterId, int targetObjectIndex);

struct Struct_ov017_021a33e0 { unsigned char unknown_0_[2]; unsigned short slotIndex_2_0_ : 2; unsigned short unknown_2_2_ : 14; };

// USA: DespawnZoneFieldMonstersAndResetSpawnTimer_ov017_021a33e0
extern "C" ARM void DespawnZoneFieldMonstersAndResetSpawnTimer_ov017_021a33e0(void* gameResources, int zoneId) {
    GameState* gameState = GameState::GetInstance();
    GetZone3D_02012fe4();
    void* wireless = func_0202ae18();
    struct ActiveZone_020fdd44* activeZone = FindActiveZoneByID_02027ccc(zoneId);
    if (activeZone == NULL) return;

    *(int*)((char*)activeZone + 8) = 0;

    int i;
    for (i = 0; i < 0xc; i++) {
        int slotIndex = ((struct Struct_ov017_021a33e0*)activeZone)->slotIndex_2_0_;
        int firstMonsterIndex = slotIndex * 0xc + 0x70;
        GameObject* monster = gameState->GetMaybeFieldMonsterByIndex(i + firstMonsterIndex);
        if (monster) {
            InitFieldMonster_02076a8c(monster);
            ((Object3D*)((unsigned char*)monster))->MakeHidden();
            if (IsLocalWirelessOn_0202b7d8((int*)wireless) && IsNotLocalWirelessGuest_0202c508(wireless)) {
                SendFieldMonsterDespawn_ov017_021c9544(zoneId, i, monster->obj3D_.unknown_2_, -1);
            }
        }
    }
}
