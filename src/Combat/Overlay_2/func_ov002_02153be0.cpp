#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" float _ffltu(unsigned int v);
extern "C" float _fdiv(float arg0, float arg1);
extern "C" float _fmul(float a, float b);
extern "C" int _ffix(float v);

// USA: GetFieldActionSuccessChance_ov002_02153be0
extern "C" ARM int GetFieldActionSuccessChance_ov002_02153be0(void* actionContext, unsigned char* actionData, int casterIndex) {
    int successChance = 0;
    unsigned int statScalingFields = *(unsigned int*)(actionData + 0x18);
    if (((statScalingFields << 14) >> 30) == 1) {
        GameObject* caster = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), casterIndex);
        if (caster == 0) {
            return 0;
        }

        if (*(unsigned int*)(actionData + 0x10) & 0x8000) {
            unsigned int statFields = *(unsigned int*)((char*)caster->baseStats_ + 0x3c);
            unsigned int magicalMending = (unsigned short)((statFields << 2) >> 22);
            unsigned int scalingStatBounds = *(unsigned int*)(actionData + 4);

            if (magicalMending <= ((scalingStatBounds << 10) >> 22)) {
                unsigned int hitChances = *(unsigned int*)(actionData + 0x14);
                successChance = (hitChances << 18) >> 25;
            } else if (magicalMending >= (scalingStatBounds >> 22)) {
                unsigned int hitChances = *(unsigned int*)(actionData + 0x14);
                successChance = (hitChances << 11) >> 25;
            } else {
                unsigned int hitChances = *(unsigned int*)(actionData + 0x14);
                int maxHitChance = (hitChances << 11) >> 25;
                int minHitChance = (hitChances << 18) >> 25;
                float chancePerStatPoint = _fdiv(_ffltu(maxHitChance - minHitChance), _ffltu((scalingStatBounds >> 22) - ((scalingStatBounds << 10) >> 22)));
                successChance = _ffix(_fmul(chancePerStatPoint, _ffltu(magicalMending - ((scalingStatBounds << 10) >> 22)))) + minHitChance;
            }
        }
    }
    return successChance;
}
