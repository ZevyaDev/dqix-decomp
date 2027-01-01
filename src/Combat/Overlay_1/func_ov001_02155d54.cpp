#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

class Struct_ov001_02155d54;
extern "C" int UpdateStaffRoll_ov028_021d8d40(Struct_ov001_02155d54* staffRollPlayer, unsigned short elapsedFrames);
extern "C" int IsEventHostLost_ov001_02156858(void*);
struct GameResources;
void UnlockAndSetBrightness(GameResources*, int, int);
extern "C" int UpdateEventScript_ov001_02153994(void);

// USA: UpdateEventScriptState_ov001_02155d54
extern "C" ARM int UpdateEventScriptState_ov001_02155d54(void* eventTask) {
#if defined(jpn)
    enum { Enum_ov001_02155d54_0 = -4 };
#else
    enum { Enum_ov001_02155d54_0 = 0 };
#endif
    GameState::GetInstance();
    GameResources* gameResources = GetGameResources();
    int staffRollPlayer = *(int*)((char*)eventTask + 0x160 + Enum_ov001_02155d54_0);
    if (staffRollPlayer != 0) {
        int var2 = UpdateStaffRoll_ov028_021d8d40((Struct_ov001_02155d54*)staffRollPlayer, 2);
        *((unsigned char*)eventTask + 0x164 + Enum_ov001_02155d54_0) = (var2 != 0);
    }
    if (IsEventHostLost_ov001_02156858(eventTask) != 0) {
        UnlockAndSetBrightness(gameResources, -16, 0x1e);
        *(int*)((char*)eventTask + 0x15c + Enum_ov001_02155d54_0) = 1;
        return 0xe;
    }
    return (UpdateEventScript_ov001_02153994() != 1) ? *(unsigned short*)((char*)eventTask + 0xa) : 0xf;
}
