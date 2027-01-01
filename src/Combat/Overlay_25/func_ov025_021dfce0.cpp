#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov025_021dfce0 {
    unsigned char combatantIndex_0_;
    unsigned char cellMark_1_;
    char unknown_2_[6];
    GameObject* pCombatant_8_;
};
struct Struct_ov023_021edc08 {
#if defined(jpn)
    char unknown1_0_[0x218];
    void* unknown_29c_;
    char unknown_21c_[0x57c8-0x21c];
#else
    char unknown1_0_[0x29c];
    void* unknown_29c_;
    char unknown_2a0_[0x55d8-0x2a0];
#endif
    int actionIndex_55d8_;
};
struct Combatant_02048c90;
extern "C" void ClearCombatantPath_02048c90(Combatant_02048c90*);
extern "C" int GetCombatantTarget_02049468(unsigned char*);
extern "C" int GetCombatantNearestOpponent_0204948c(unsigned char*);
extern "C" int IsCombatantOnBattlefield_02049ee8(unsigned char*);
extern "C" void SetCombatantTarget_02049458(unsigned char*, unsigned char);
extern "C" void SetCombatantFallbackTarget_0204947c(unsigned char*, unsigned char);
extern "C" int FindCombatantActionIndex_ov000_02162864(void*, int);
extern "C" int CollectActionTargetIndices_ov000_02162908(void*, int, int*);
extern "C" int CollectCombatantEntries_ov025_021e1048(void*, Struct_ov025_021dfce0*);

inline int inline_ov025_021dfce0_2(int arg0) { return arg0 >= 0 && arg0 <= 3; }
inline int inline_ov025_021dfce0(int arg0) { return arg0 >= 0xc0 && arg0 <= 0xc7; }

// USA: ClearCombatantPathsAndUpdateTargets_ov025_021dfce0
extern "C" ARM void ClearCombatantPathsAndUpdateTargets_ov025_021dfce0(Struct_ov023_021edc08* battleScene) {
    GameState* gameState = GameState::GetInstance();
    Struct_ov025_021dfce0 combatants[12];
    int combatantCount = CollectCombatantEntries_ov025_021e1048(battleScene->unknown_29c_, combatants);
    for (int i = 0; i < combatantCount; i++) {
        GameObject* combatant = combatants[i].pCombatant_8_;
        ClearCombatantPath_02048c90((Combatant_02048c90*)combatant);
        if (GetCombatantTarget_02049468((unsigned char*)combatant) != 0xff) {
            GameObject* target = gameState->GetCombatantByIndex(GetCombatantTarget_02049468((unsigned char*)combatant));
            if (!target) SetCombatantTarget_02049458((unsigned char*)combatant, 0xff);
            else if (!IsCombatantOnBattlefield_02049ee8((unsigned char*)target)) SetCombatantTarget_02049458((unsigned char*)combatant, 0xff);
        }
        if (GetCombatantNearestOpponent_0204948c((unsigned char*)combatant) != 0xff) {
            GameObject* nearestOpponent = gameState->GetCombatantByIndex(GetCombatantNearestOpponent_0204948c((unsigned char*)combatant));
            if (!nearestOpponent) SetCombatantFallbackTarget_0204947c((unsigned char*)combatant, 0xff);
            else if (!IsCombatantOnBattlefield_02049ee8((unsigned char*)nearestOpponent)) SetCombatantFallbackTarget_0204947c((unsigned char*)combatant, 0xff);
        }
    }
    for (int i = 0; i < combatantCount; i++) {
        GameObject* currentCombatant = combatants[i].pCombatant_8_;
        int targetIndex = GetCombatantTarget_02049468((unsigned char*)currentCombatant);
        if (targetIndex != 0xff) continue;
        int actionTargetIndices[12];
        if (battleScene->actionIndex_55d8_ <= FindCombatantActionIndex_ov000_02162864(battleScene, combatants[i].combatantIndex_0_)) {
            if (CollectActionTargetIndices_ov000_02162908(battleScene, FindCombatantActionIndex_ov000_02162864(battleScene, combatants[i].combatantIndex_0_), actionTargetIndices) > 0) {
                targetIndex = actionTargetIndices[0];
                SetCombatantTarget_02049458((unsigned char*)currentCombatant, targetIndex);
            }
        }
        if (targetIndex != 0xff) continue;
        Vector3i currentPosition = currentCombatant->obj3D_.position_;
        targetIndex = 0xff;
        int nearestDistance = 0x400000;
        for (int j = 0; j < combatantCount; j++) {
            if (!IsCombatantOnBattlefield_02049ee8((unsigned char*)combatants[j].pCombatant_8_)) continue;
            int otherIndex = combatants[j].combatantIndex_0_;
            int currentIndex = combatants[i].combatantIndex_0_;
            int isSameSide;
            if (inline_ov025_021dfce0_2(currentIndex) && inline_ov025_021dfce0_2(otherIndex)) isSameSide = 1;
            else if (inline_ov025_021dfce0(currentIndex) && inline_ov025_021dfce0(otherIndex)) isSameSide = 1;
            else isSameSide = 0;
            if (isSameSide) continue;
            Vector3i otherPosition = combatants[j].pCombatant_8_->obj3D_.position_;
            int distance = Vector3fix_Distance(&currentPosition, &otherPosition);
            if (distance < nearestDistance) {
                targetIndex = combatants[j].combatantIndex_0_;
                nearestDistance = distance;
            }
        }
        SetCombatantFallbackTarget_0204947c((unsigned char*)currentCombatant, targetIndex);
    }
}
