#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

extern "C" void SetFieldItemSpotSetIndex_020120d4(unsigned char*, unsigned char);

#if defined(jpn)
enum { Enum_020a9af8_23772 = 0x5a7c };
#else
enum { Enum_020a9af8_23772 = 0x5cdc };
#endif

// USA: RestoreFieldItemSpots_020a9af8
extern "C" ARM int RestoreFieldItemSpots_020a9af8(unsigned char* fieldItemSpotData) {
    GameState* gameState = GameState::GetInstance();
    SetFieldItemSpotSetIndex_020120d4((unsigned char*)gameState, fieldItemSpotData[0]);
    memcpy((char*)gameState + Enum_020a9af8_23772, fieldItemSpotData + 4, 0x190);
    return 1;
}
