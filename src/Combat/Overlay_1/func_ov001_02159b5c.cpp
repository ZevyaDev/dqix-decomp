#include <globaldefs.h>

struct Struct_ov001_02159b94 { int x_0_, y_4_, z_8_; };
struct Struct_ov001_02159b5c_2 { int unknown_0_; struct Struct_ov001_02159b94 scale_4_; };
struct Struct_ov001_02159b5c { char unknown_0_[0x70]; int actorIndex_70_; };

extern int gEventObjectSlots_ov001_02165884;
extern "C" int SetEventActorScale_ov001_02159b94(int eventObjectSlots, int actorIndex, struct Struct_ov001_02159b94 scale);

// USA: UpdateActorScaleCommand_ov001_02159b5c
extern "C" ARM int UpdateActorScaleCommand_ov001_02159b5c(struct Struct_ov001_02159b5c_2* command, struct Struct_ov001_02159b5c* actorState) {
    SetEventActorScale_ov001_02159b94(gEventObjectSlots_ov001_02165884, actorState->actorIndex_70_, command->scale_4_);
    return 0;
}
