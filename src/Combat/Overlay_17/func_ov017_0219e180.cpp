#include <globaldefs.h>
#include "GameState/GameState.h"
#include "World/Object3D.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct ActiveZone_020fdd44 {
    unsigned short zoneId_0_;
    unsigned short unknown_2_0_ : 2;
    unsigned short : 14;
};
extern "C" struct ActiveZone_020fdd44* GetActiveZones_02027ca4(void);
extern "C" struct ActiveZone_020fdd44* FindActiveZone_02028bd0(struct ActiveZone_020fdd44* zones, int zoneId);
extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" GameObject* FindMonsterModelTemplate_ov017_021a2738(void* gameResources, int monsterId);

// USA: CloneZoneMonsterModelsFromTemplates_ov017_0219e180
extern "C" ARM void CloneZoneMonsterModelsFromTemplates_ov017_0219e180(void* gameResources, int zoneId) {
    GameState* gameState = GameState::GetInstance();
    struct ActiveZone_020fdd44* activeZones = GetActiveZones_02027ca4();
    void* wireless = func_0202ae18();
    if (IsLocalWirelessOn_0202b7d8((int*)wireless) != 0) {
        if (GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)wireless) != 0) {
            return;
        }
    }
    struct ActiveZone_020fdd44* activeZone = FindActiveZone_02028bd0(activeZones, zoneId);
    if (activeZone == NULL) {
        return;
    }
    int monsterSlotGroup = activeZone->unknown_2_0_;
    for (int i = 0; i < 0xc; i++) {
        GameObject* fieldMonster = gameState->GetMaybeFieldMonsterByIndex(monsterSlotGroup * 0xc + 0x70 + i);
        if (fieldMonster == NULL) {
            continue;
        }
        GameObject* modelTemplate = FindMonsterModelTemplate_ov017_021a2738(gameResources, fieldMonster->obj3D_.unknown_2_);
        if (modelTemplate == NULL) {
            continue;
        }
        modelTemplate->obj3D_.ShallowCloneModelAndAnimationsTo(&fieldMonster->obj3D_);
    }
}
