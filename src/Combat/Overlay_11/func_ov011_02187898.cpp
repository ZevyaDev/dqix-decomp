#include <globaldefs.h>
#include "Resource/GameResources.h"

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

struct GameResources;
void SetSubBrightness(GameResources*, int, int);
extern "C" int _s32_div_f(int a, int b);

struct Struct_ov011_02187898 { char brightness_0_[8]; char duration_8_[8]; };

// USA: SetSubBrightnessWithDuration_ov011_02187898
extern "C" ARM int SetSubBrightnessWithDuration_ov011_02187898(struct Struct_ov011_02187898* params) {
    GameResources* gameResources = GetGameResources();
    int brightness = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)&params->brightness_0_);
    int scriptDuration = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)&params->duration_8_);
    int duration = _s32_div_f(scriptDuration, 0x22);
    SetSubBrightness(gameResources, brightness, duration);
    return 1;
}
