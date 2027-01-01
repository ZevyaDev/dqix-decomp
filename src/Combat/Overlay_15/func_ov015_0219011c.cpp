#include <globaldefs.h>

struct Struct_02029634_2;
struct Struct_02029634;
extern "C" struct Struct_02029634_2* GetTextMenuEntry_0202a9ac(struct Struct_02029634* menu, int index);
extern "C" void* GetTextMenuEntryText_02029560(void* entry);
extern "C" void* GetViewerAnimationRecord_ov015_0218f39c(void* model, void* animationName);

struct Struct_ov015_0219011c {
	void* pScene_0_;
	char unknown_4_[0x38 - 0x4];
	short motionEntryIndex_38_;
};

// USA: SetViewerMotionFrameRate_ov015_0219011c
extern "C" ARM void SetViewerMotionFrameRate_ov015_0219011c(struct Struct_ov015_0219011c* model, int frameRate) {
	struct Struct_02029634* textMenu = (struct Struct_02029634*)((char*)model->pScene_0_ + 0x2c4);
	struct Struct_02029634_2* textMenuEntry = GetTextMenuEntry_0202a9ac(textMenu, model->motionEntryIndex_38_);
	void* animationName;
	void* animationRecord;
	if (textMenuEntry == 0) {
		return;
	}
	animationName = GetTextMenuEntryText_02029560(textMenuEntry);
	animationRecord = GetViewerAnimationRecord_ov015_0218f39c(model, animationName);
	if (animationRecord != 0) {
		*(int*)((char*)animationRecord + 0x18) = frameRate;
	}
}
