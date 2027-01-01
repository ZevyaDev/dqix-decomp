#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0208e2c0_3290 = 0xa7a };
#else
enum { Enum_0208e2c0_3290 = 0xcda };
#endif

#include "GameState/GameState.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_02108ff4 {
    unsigned short respawnTime_0_;
    unsigned char minItemCount_2_;
    unsigned char positionCount_3_;
};
extern Struct_02108ff4 gFieldItemSpotPresets_02108ff4[];

// USA: RunSetFieldItemSpotPresetCommand_0208e2c0
extern "C" ARM int RunSetFieldItemSpotPresetCommand_0208e2c0(char* params) {
    unsigned char* gameStateBytes = (unsigned char*)GameState::GetInstance();
    Struct_02108ff4* presets = gFieldItemSpotPresets_02108ff4;
    int presetIndexValue = ((Script::Parameter*)((Struct_0201c1c8*)params))->ToInt();
    params += 8;
    unsigned char presetIndex = (unsigned char)presetIndexValue;
    gameStateBytes = gameStateBytes + 0x5000;
    for (int i = 0; i < 8; i++) {
        unsigned short respawnTime = (unsigned short)((Script::Parameter*)((Struct_0201c1c8*)params))->ToInt();
        unsigned char minItemCount = (unsigned char)((Script::Parameter*)((Struct_0201c1c8*)(params + 8)))->ToInt();
        char* positionCountParam = params + 0x10;
        params += 0x18;
        unsigned char positionCount = (unsigned char)((Script::Parameter*)((Struct_0201c1c8*)positionCountParam))->ToInt();
        if (i == gameStateBytes[Enum_0208e2c0_3290]) {
            presets[presetIndex].respawnTime_0_ = respawnTime;
            presets[presetIndex].minItemCount_2_ = minItemCount;
            presets[presetIndex].positionCount_3_ = positionCount;
            return 1;
        }
    }
    return 0;
}
