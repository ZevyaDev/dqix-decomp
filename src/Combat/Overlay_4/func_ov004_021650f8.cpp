#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Grotto/Main/TreasureMapMetadata.h"
#include "Resource/Brightness.h"

struct Struct_ov004_02164670;
extern "C" int GetMessageWindow_020421a0(void);
struct Struct_02011930;
extern "C" unsigned char GetTreasureMapRequest_02011930(void* gameState, struct Struct_02011930* mapRequest, void* discoveredBy, void* clearedBy);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);
extern "C" unsigned char GetCanvassMapAndChoosingFlag_020119f8(char* gameState, void* canvassMap);
extern "C" void ClearCanvassMap_02011a40(char* gameState);
extern "C" void QueueInnReceptionTask_ov017_0218d77c(int gameResources, int entryMode);

// USA: QueueTreasureMapMenuCancelEntry_ov004_021650f8
extern "C" ARM int QueueTreasureMapMenuCancelEntry_ov004_021650f8(void* menu) {
#if defined(jpn)
 enum { Enum_ov004_021650f8_2456 = 0x868 };
#else
 enum { Enum_ov004_021650f8_2456 = 0x998 };
#endif
    GameState* gameState = GameState::GetInstance();
    struct Struct_ov004_02164670* gameResources = ((struct Struct_ov004_02164670*)GetGameResources());
    if (IsBrightnessZero((GameResources*)gameResources, false) == 0) goto ret0;
    if (IsBrightnessZero((GameResources*)gameResources, true) != 0) goto mainlogic;
ret0:
    return 0;

mainlogic:
    if (*(void**)((char*)GetMessageWindow_020421a0() + Enum_ov004_021650f8_2456) != NULL) return 0;

    if (GetTreasureMapRequest_02011930(gameState, NULL, NULL, NULL) != 0) {
        QueueMenuScriptEntry_ov011_021848a0(menu, 0x6b);
        goto end;
    }

    if (GetCanvassMapAndChoosingFlag_020119f8((char*)gameState, NULL) != 0) {
        ClearCanvassMap_02011a40((char*)GameState::GetInstance());
        QueueInnReceptionTask_ov017_0218d77c((int)((struct Struct_ov004_02164670*)GetGameResources()), 2);
        QueueMenuScriptEntry_ov011_021848a0(menu, 0x64);
        goto end;
    }

    QueueMenuScriptEntry_ov011_021848a0(menu, 0x64);

end:
    return 0;
}
