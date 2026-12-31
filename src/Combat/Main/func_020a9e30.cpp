#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Grotto/Main/GrottoStruct.h"
#include "NitroSDK/Memory.h"

#if defined(jpn)
enum { Enum_020a9e30_28620 = 0x6d8c, Enum_020a9e30_23760 = 0x5a70 };
#else
enum { Enum_020a9e30_28620 = 0x6fcc, Enum_020a9e30_23760 = 0x5cd0 };
#endif

struct Struct_020a9e30 {
    unsigned char exploredTileBitmaps_0_[0x200];
    unsigned int unknown_200_;
    unsigned char openedChestBits_204_[10];
};

struct Struct_020a9e30_2 {
    unsigned char unknown_0_[Enum_020a9e30_23760];
    unsigned char openedChestBits_5cd0_[10];
    unsigned char unknown_5cda_[Enum_020a9e30_28620 - Enum_020a9e30_23760 - 10];
    unsigned char exploredTileBitmaps_6fcc_[0x200];
    unsigned int unknown_71cc_;
};

// USA: RestoreQuickSaveGrottoProgress_020a9e30
extern "C" ARM int RestoreQuickSaveGrottoProgress_020a9e30(void* grottoProgressData) {
    Struct_020a9e30* savedGrottoProgress = static_cast<Struct_020a9e30*>(grottoProgressData);
    GameState* gameState = GameState::GetInstance();
    Struct_020a9e30_2* gameStateView = reinterpret_cast<Struct_020a9e30_2*>(gameState);
    VectorizedInvertedMemcpy(savedGrottoProgress->exploredTileBitmaps_0_, gameStateView->exploredTileBitmaps_6fcc_, sizeof(savedGrottoProgress->exploredTileBitmaps_0_));
    VectorizedInvertedMemcpy(savedGrottoProgress->openedChestBits_204_, gameStateView->openedChestBits_5cd0_, sizeof(savedGrottoProgress->openedChestBits_204_));
    gameStateView->unknown_71cc_ = savedGrottoProgress->unknown_200_;
    struct GrottoStruct* grotto = gameState->GetGrottoStruct();
    grotto->unknown_0[3] = (savedGrottoProgress->unknown_200_ & 1) != 0;
    gameStateView->unknown_71cc_ = 0;
    return 1;
}
