#include <globaldefs.h>
#include "GameState/GameState.h"

struct ActiveZone_020fdd44 {
    unsigned short zoneId_0_;
    unsigned short unknown_2_0_ : 2;
    unsigned short : 14;
};
extern "C" struct ActiveZone_020fdd44* FindCurrentActiveZone_02027cb0(void);
extern "C" GameObject* FindMonsterModelTemplate_ov017_021a2738(void* gameResources, int monsterId);
struct Struct_02072adc;
extern "C" void CloneMonsterModelTemplate_02072adc(struct Struct_02072adc* modelTemplate, struct Struct_02072adc* monster);
struct Struct_02010604;
extern "C" int SetMotion_02033b88(struct Struct_02010604* object, int motion);

// USA: CloneZoneMonsterModelsAndSetMotions_ov017_021a2b1c
extern "C" ARM void CloneZoneMonsterModelsAndSetMotions_ov017_021a2b1c(void* gameResources) {
    GameState* gameState = GameState::GetInstance();
    struct ActiveZone_020fdd44* activeZone = FindCurrentActiveZone_02027cb0();
    if (!activeZone) return;

    int i;
    for (i = 0; i < 0xc; i++) {
        int firstMonsterIndex = activeZone->unknown_2_0_ * 0xc;
        firstMonsterIndex = firstMonsterIndex + 0x70;
        int monsterIndex = i + firstMonsterIndex;
        GameObject* monster = gameState->GetMaybeFieldMonsterByIndex(monsterIndex);
        if (!monster) continue;
        GameObject* modelTemplate = FindMonsterModelTemplate_ov017_021a2738(gameResources, monster->obj3D_.unknown_2_);
        if (!modelTemplate) continue;
        CloneMonsterModelTemplate_02072adc((struct Struct_02072adc*)modelTemplate, (struct Struct_02072adc*)monster);
        switch (*(int*)((char*)monster + 0x130)) {
            case 0:
                SetMotion_02033b88((struct Struct_02010604*)monster, 5);
                break;
            case 2: case 4: case 5: case 6:
                SetMotion_02033b88((struct Struct_02010604*)monster, 1);
                break;
            case 9:
                SetMotion_02033b88((struct Struct_02010604*)monster, 2);
                break;
            default:
                SetMotion_02033b88((struct Struct_02010604*)monster, 0);
                break;
        }
    }
}
