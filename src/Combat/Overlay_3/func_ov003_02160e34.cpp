#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
enum { Enum_ov003_02160e34_792 = 0x200 };
enum { Enum_ov003_02160e34_1124 = 0x28c };
enum { Enum_ov003_02160e34_796 = 0x204 };
enum { Enum_ov003_02160e34_1192 = 0x2d0 };
enum { Enum_ov003_02160e34_1128 = 0x290 };
#else
enum { Enum_ov003_02160e34_792 = 0x318 };
enum { Enum_ov003_02160e34_1124 = 0x464 };
enum { Enum_ov003_02160e34_796 = 0x31c };
enum { Enum_ov003_02160e34_1192 = 0x4a8 };
enum { Enum_ov003_02160e34_1128 = 0x468 };
#endif

extern "C" void* func_020d6c00(void);
struct GameResources;
void SetSubBrightness(GameResources*, int, int);
int IsSubBrightnessTransitionActive(GameResources*);
extern "C" void CloseMemberInfoPanel_ov003_02167370(void* memberInfoPanel);
struct GlobalFlags_02038598_4;
extern "C" void ClearGlobalFlags_020466f4(struct GlobalFlags_02038598_4* globalFlags, unsigned int mask);
extern "C" void RestartMapDisplay_020dc2d0(int);

struct Struct_ov003_02160e34 {
	char unknown_0_[Enum_ov003_02160e34_792];
	void* pMemberInfoPanel_318_;
	char unknown_31c_[Enum_ov003_02160e34_1124 - Enum_ov003_02160e34_796];
	int flags_464_;
	char unknown_468_[Enum_ov003_02160e34_1192 - Enum_ov003_02160e34_1128];
	unsigned char step_4a8_;
};

// USA: UpdateMemberInfoPanelClosing_ov003_02160e34
extern "C" ARM int UpdateMemberInfoPanelClosing_ov003_02160e34(struct Struct_ov003_02160e34* pattyMenu) {
	int isFinished = 0;
	void* globalFlags = func_020d6c00();
	GameResources* gameResources = GetGameResources();
	unsigned char step = pattyMenu->step_4a8_;

	if (step == 0) {
		SetSubBrightness(gameResources, -16, 8);
		pattyMenu->step_4a8_ = pattyMenu->step_4a8_ + 1;
		goto end;
	}
	if (step != 1) {
		goto end;
	}
	if (IsSubBrightnessTransitionActive(gameResources) != 0) {
		goto end;
	}

	CloseMemberInfoPanel_ov003_02167370(pattyMenu->pMemberInfoPanel_318_);
	pattyMenu->step_4a8_ = 0;
	isFinished = 1;
	ClearGlobalFlags_020466f4((struct GlobalFlags_02038598_4*)globalFlags, 0x41);
	RestartMapDisplay_020dc2d0(0);
	pattyMenu->flags_464_ &= ~0x800;
end:
	return isFinished;
}
