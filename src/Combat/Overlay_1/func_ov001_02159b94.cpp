#include <globaldefs.h>

struct Struct_ov001_02159b94 { int x_0_, y_4_, z_8_; };
extern "C" int SetEventActorScaleComponents_ov001_02164754(int, int, int, int, int);

// USA: SetEventActorScale_ov001_02159b94
extern "C" ARM int SetEventActorScale_ov001_02159b94(int eventObjectSlots, int actorIndex, struct Struct_ov001_02159b94 scale) {
    return SetEventActorScaleComponents_ov001_02164754(eventObjectSlots, actorIndex, scale.x_0_, scale.y_4_, scale.z_8_);
}
