#include <globaldefs.h>

extern "C" void SetEventActorAnimation_ov001_02164578(int eventObjectSlots, int actorIndex, void* animationName, int animationFlags, float arg4);
extern int gEventObjectSlots_ov001_02165884;

struct Struct_ov001_02159a00 {
	char unknown_0_[0x10];
	int animationFlags_10_;
	int unknown_14_;
	int isAnimationStarted_18_;
	char unknown_1c_[0x1c - 0x1c];
	int animationName_1c_;
	char unknown_20_[0x3c - 0x20];
	int* pNext_3c_;
};

struct Struct_ov001_02159a00_2 {
	char unknown_0_[0x70];
	int actorIndex_70_;
};

// USA: UpdateActorAnimationCommand_ov001_02159a00
extern "C" ARM int UpdateActorAnimationCommand_ov001_02159a00(struct Struct_ov001_02159a00* command, struct Struct_ov001_02159a00_2* actorState) {
	if (command->isAnimationStarted_18_ == 0) {
		float var0 = (float)command->unknown_14_;
		SetEventActorAnimation_ov001_02164578(gEventObjectSlots_ov001_02165884, actorState->actorIndex_70_, &command->animationName_1c_, command->animationFlags_10_, var0);
		if (command->pNext_3c_ != NULL) {
			int nextCommandType = *command->pNext_3c_;
			if (nextCommandType == 0xd || nextCommandType == 0xf) {
				return 0;
			}
		}
		command->isAnimationStarted_18_ = 1;
		return 1;
	}
	return 0;
}
