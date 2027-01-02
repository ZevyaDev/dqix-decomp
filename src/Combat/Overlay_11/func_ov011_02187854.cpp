#include <globaldefs.h>
#include "Resource/GameResources.h"

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" int _s32_div_f(int a, int b);
struct GameResources;
void SetMainBrightness(GameResources*, int, int);

// USA: SetMainBrightnessWithDuration_ov011_02187854
extern "C" ARM int SetMainBrightnessWithDuration_ov011_02187854(struct ScriptValue_ov011_02184c30* params) {
    GameResources* resources = GetGameResources();
    int brightness = func_ov011_02184c30(params);
    struct ScriptValue_ov011_02184c30* durationParam = (struct ScriptValue_ov011_02184c30*)((char*)params + 0x8);
    int duration = _s32_div_f(func_ov011_02184c30(durationParam), 0x22);
    SetMainBrightness(resources, brightness, duration);
    return 1;
}
