#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void SetCharacterModelFacing_ov023_021e60e0(void* characterModel, unsigned int angle);
extern "C" void ClearCharacterModelPartItemIds_ov023_021e616c(char* characterModel);
extern "C" int StartCharacterModelLoad_ov023_021e5974(int characterModel, int memberData, int memberIndex, int arg3, int isReloadForced);

struct Struct_ov023_021fc71c {
    unsigned char shownModelIndex_0_0_ : 1;
    unsigned char unknown_0_1_ : 7;
};

// USA: StartNextMenuCharacterModelLoad_ov023_021fc71c
extern "C" ARM void StartNextMenuCharacterModelLoad_ov023_021fc71c(void* modelObject, int memberIndex, int isFacingReset) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    unsigned char shownModelIndex = ((struct Struct_ov023_021fc71c*)((char*)modelObject + 0x1864))->shownModelIndex_0_0_;
    int nextModelIndex = (shownModelIndex + 1) % 2;
    int nextModelOffset = nextModelIndex * 0xc20;
    char* characterModels = (char*)modelObject + 0x20;
    if (isFacingReset != 0) {
        SetCharacterModelFacing_ov023_021e60e0(characterModels + nextModelOffset, 0x1eb);
    }
    ClearCharacterModelPartItemIds_ov023_021e616c(characterModels + nextModelOffset);
    int memberData = func_02053c6c((unsigned char*)partyMemberBase);
    StartCharacterModelLoad_ov023_021e5974((int)(characterModels + nextModelOffset), memberData, memberIndex, 1, 0);
    *(unsigned char*)((int)modelObject + 0x1864) |= 8;
}
