#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_ov017_021c32b0 { unsigned char fromObjectIndex_0_, toObjectIndex_1_; };
struct Struct_ov017_021c32b0_2 { signed char unknown_0_[11]; };
struct Struct_ov017_021c32b0_3 {
#if defined(jpn)
    unsigned char unknown_0_[0x41ac];
#else
    unsigned char unknown1_0_[0x445c];
#endif
    Struct_ov017_021c32b0_2 polygonIDs_445c_[4];
};
struct Struct_ov017_021c32b0_4 { GameObject* pObject_0_; GameObject* pPartObjects_4_[9]; };
struct Struct_ov017_021c32b0_5 { unsigned short objectIndex_0_; };
struct Struct_ov017_021c32b0_6 {
#if defined(jpn)
    unsigned char unknown_0_[0x148];
#else
    unsigned char unknown1_0_[0x154];
#endif
    Struct_ov017_021c32b0_5* pModelMemory_154_;
};
struct Struct_ov017_021c32b0_7 { char unknown_0_[0x568]; unsigned short objectIndex_568_; };
extern "C" void ClearGameObjectByIndex_0200fd48(GameState*, int);
extern "C" void SetGameObjectByIndex_0200fd38(GameState*, int, GameObject*);
extern "C" Struct_ov017_021c32b0_7* func_02053c6c(unsigned char*);

// USA: MovePartyMemberObjects_ov017_021c32b0
extern "C" ARM void MovePartyMemberObjects_ov017_021c32b0(Struct_ov017_021c32b0* objectMoves, int moveCount) {
    Struct_ov017_021c32b0_4 movedObjects[4];
    Struct_ov017_021c32b0_2 movedPolygonIDs[4];
    Struct_ov017_021c32b0_3* gameResources;
    GameState* gameState;
    gameState = GameState::GetInstance();
    gameResources = (Struct_ov017_021c32b0_3*)GetGameResources();
    int i = 0;
    while (i < moveCount) {
        unsigned char fromObjectIndex = objectMoves[i].fromObjectIndex_0_;
        movedObjects[i].pObject_0_ = gameState->GetGameObjectByIndex(fromObjectIndex);
        ClearGameObjectByIndex_0200fd48(gameState, fromObjectIndex);
        movedObjects[i].pPartObjects_4_[0] = gameState->GetGameObjectByIndex(fromObjectIndex * 12 + 0x13);
        ClearGameObjectByIndex_0200fd48(gameState, fromObjectIndex * 12 + 0x13);
        movedObjects[i].pPartObjects_4_[1] = gameState->GetGameObjectByIndex(fromObjectIndex * 12 + 0x14);
        ClearGameObjectByIndex_0200fd48(gameState, fromObjectIndex * 12 + 0x14);
        movedObjects[i].pPartObjects_4_[2] = gameState->GetGameObjectByIndex(fromObjectIndex * 12 + 0x15);
        ClearGameObjectByIndex_0200fd48(gameState, fromObjectIndex * 12 + 0x15);
        movedObjects[i].pPartObjects_4_[3] = gameState->GetGameObjectByIndex(fromObjectIndex * 12 + 0x16);
        ClearGameObjectByIndex_0200fd48(gameState, fromObjectIndex * 12 + 0x16);
        movedObjects[i].pPartObjects_4_[4] = gameState->GetGameObjectByIndex(fromObjectIndex * 12 + 0x17);
        ClearGameObjectByIndex_0200fd48(gameState, fromObjectIndex * 12 + 0x17);
        movedObjects[i].pPartObjects_4_[5] = gameState->GetGameObjectByIndex(fromObjectIndex * 12 + 0x19);
        ClearGameObjectByIndex_0200fd48(gameState, fromObjectIndex * 12 + 0x19);
        movedObjects[i].pPartObjects_4_[6] = gameState->GetGameObjectByIndex(fromObjectIndex * 12 + 0x1b);
        ClearGameObjectByIndex_0200fd48(gameState, fromObjectIndex * 12 + 0x1b);
        movedObjects[i].pPartObjects_4_[7] = gameState->GetGameObjectByIndex(fromObjectIndex * 12 + 0x1c);
        ClearGameObjectByIndex_0200fd48(gameState, fromObjectIndex * 12 + 0x1c);
        movedObjects[i].pPartObjects_4_[8] = gameState->GetGameObjectByIndex(fromObjectIndex * 12 + 0x1d);
        ClearGameObjectByIndex_0200fd48(gameState, fromObjectIndex * 12 + 0x1d);
        memcpy(&movedPolygonIDs[i], &gameResources->polygonIDs_445c_[fromObjectIndex], sizeof(Struct_ov017_021c32b0_2));
        i++;
    }
    int j = 0;
    while (j < moveCount) {
        int toObjectIndex = objectMoves[j].toObjectIndex_1_;
        SetGameObjectByIndex_0200fd38(gameState, toObjectIndex, movedObjects[j].pObject_0_);
        SetGameObjectByIndex_0200fd38(gameState, toObjectIndex * 12 + 0x13, movedObjects[j].pPartObjects_4_[0]);
        SetGameObjectByIndex_0200fd38(gameState, toObjectIndex * 12 + 0x14, movedObjects[j].pPartObjects_4_[1]);
        SetGameObjectByIndex_0200fd38(gameState, toObjectIndex * 12 + 0x15, movedObjects[j].pPartObjects_4_[2]);
        SetGameObjectByIndex_0200fd38(gameState, toObjectIndex * 12 + 0x16, movedObjects[j].pPartObjects_4_[3]);
        SetGameObjectByIndex_0200fd38(gameState, toObjectIndex * 12 + 0x17, movedObjects[j].pPartObjects_4_[4]);
        SetGameObjectByIndex_0200fd38(gameState, toObjectIndex * 12 + 0x19, movedObjects[j].pPartObjects_4_[5]);
        SetGameObjectByIndex_0200fd38(gameState, toObjectIndex * 12 + 0x1b, movedObjects[j].pPartObjects_4_[6]);
        SetGameObjectByIndex_0200fd38(gameState, toObjectIndex * 12 + 0x1c, movedObjects[j].pPartObjects_4_[7]);
        SetGameObjectByIndex_0200fd38(gameState, toObjectIndex * 12 + 0x1d, movedObjects[j].pPartObjects_4_[8]);
        Struct_ov017_021c32b0_6* partyMemberBase = (Struct_ov017_021c32b0_6*)GetPartyMemberBaseByIndex_0200ff1c(gameState, toObjectIndex);
        if (partyMemberBase) {
            Struct_ov017_021c32b0_7* memberData = func_02053c6c((unsigned char*)partyMemberBase);
            if (memberData) memberData->objectIndex_568_ = toObjectIndex;
            if (partyMemberBase->pModelMemory_154_) partyMemberBase->pModelMemory_154_->objectIndex_0_ = toObjectIndex;
        }
        memcpy(&gameResources->polygonIDs_445c_[toObjectIndex], &movedPolygonIDs[j], sizeof(Struct_ov017_021c32b0_2));
        j++;
    }
}
