#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Grotto/Main/GrottoStruct.h"

extern "C" void* GetZone3D_02012fe4(void* arg0);

struct Struct_0208f820 {
    unsigned char unknown_0_[8];
    unsigned char unknown_8_[0xac];
    unsigned char isLoaded_b4_;
    unsigned char unknown_b5_;
    unsigned char isShown_b6_;
};

// USA: DrawGrottoEntrance_0208f820
extern "C" ARM void DrawGrottoEntrance_0208f820(struct Struct_0208f820* grottoEntrance) {
    if (grottoEntrance->isLoaded_b4_ != 0 && grottoEntrance->isShown_b6_ != 0) {
        if (((Object3D*)((unsigned char*)grottoEntrance + 8))->IsVisible() == 0) {
            return;
        }
        GameState* gameState = GameState::GetInstance();
        GrottoStruct* grotto = gameState->GetGrottoStruct();
        unsigned short zoneId = *(unsigned short*)GetZone3D_02012fe4(grotto);
        if (zoneId != *(int*)((char*)grotto + 0xc)) {
            return;
        }
        ((Object3D*)((unsigned char*)grottoEntrance + 8))->Draw(1);
    }
}
