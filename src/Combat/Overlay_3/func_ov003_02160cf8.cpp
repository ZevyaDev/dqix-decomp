#include <globaldefs.h>
#include "Resource/Brightness.h"
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
enum { Enum_ov003_02160cf8_572 = 0x124 };
enum { Enum_ov003_02160cf8_792 = 0x200 };
enum { Enum_ov003_02160cf8_920 = 0x280 };
enum { Enum_ov003_02160cf8_796 = 0x204 };
enum { Enum_ov003_02160cf8_1124 = 0x28c };
enum { Enum_ov003_02160cf8_924 = 0x284 };
enum { Enum_ov003_02160cf8_1192 = 0x2d0 };
enum { Enum_ov003_02160cf8_1128 = 0x290 };
#else
enum { Enum_ov003_02160cf8_572 = 0x23c };
enum { Enum_ov003_02160cf8_792 = 0x318 };
enum { Enum_ov003_02160cf8_920 = 0x398 };
enum { Enum_ov003_02160cf8_796 = 0x31c };
enum { Enum_ov003_02160cf8_1124 = 0x464 };
enum { Enum_ov003_02160cf8_924 = 0x39c };
enum { Enum_ov003_02160cf8_1192 = 0x4a8 };
enum { Enum_ov003_02160cf8_1128 = 0x468 };
#endif

extern "C" void* func_020d6c00(void);
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);
extern "C" void ShowPattyMenuMemberInfo_ov003_02161438(void* pattyMenu);

struct Struct_ov003_02160cf8_2 {
	void* pCharacterData_0_;
};

extern "C" void InitMemberInfoPanel_ov003_021672e4(struct Struct_ov003_02160cf8_2* memberInfoPanel, int page, int memberIndex);
extern "C" void AllocateMemberInfoPanelBuffers_ov003_0216724c(struct Struct_ov003_02160cf8_2* memberInfoPanel, SafeAllocator* allocator);
extern "C" int UpdateMemberInfoPanelLoad_ov003_0216759c(struct Struct_ov003_02160cf8_2* memberInfoPanel);

struct Struct_ov003_02160cf8 {
	char unknown_0_[Enum_ov003_02160cf8_572];
	SafeAllocator memberInfoPanelAllocator_23c_;
	char unknown_250_[Enum_ov003_02160cf8_792 - Enum_ov003_02160cf8_572 - sizeof(SafeAllocator)];
	struct Struct_ov003_02160cf8_2* pMemberInfoPanel_318_;
	char unknown_31c_[Enum_ov003_02160cf8_920 - Enum_ov003_02160cf8_796];
	void* pCharacterData_398_;
	char unknown_39c_[Enum_ov003_02160cf8_1124 - Enum_ov003_02160cf8_924];
	unsigned int flags_464_;
	char unknown_468_[Enum_ov003_02160cf8_1192 - Enum_ov003_02160cf8_1128];
	unsigned char step_4a8_;
};

// USA: UpdateMemberInfoPanelOpening_ov003_02160cf8
extern "C" ARM int UpdateMemberInfoPanelOpening_ov003_02160cf8(struct Struct_ov003_02160cf8* pattyMenu) {
	GameResources* gameResources = GetGameResources();
	void* globalFlags = func_020d6c00();
	int isFinished = 0;

	if (pattyMenu->step_4a8_ == 0) {
		SetSubBrightness(gameResources, -16, 8);
		pattyMenu->step_4a8_++;
	} else if (pattyMenu->step_4a8_ == 1) {
		if (IsSubBrightnessTransitionActive(gameResources) == 0) {
			SetGlobalFlags_020466e4((unsigned int*)globalFlags, 1);
			pattyMenu->memberInfoPanelAllocator_23c_.Reset();
			InitMemberInfoPanel_ov003_021672e4(pattyMenu->pMemberInfoPanel_318_, 0, -1);
			pattyMenu->pMemberInfoPanel_318_->pCharacterData_0_ = pattyMenu->pCharacterData_398_;
			AllocateMemberInfoPanelBuffers_ov003_0216724c(pattyMenu->pMemberInfoPanel_318_, &pattyMenu->memberInfoPanelAllocator_23c_);
			pattyMenu->step_4a8_++;
		}
	} else if (pattyMenu->step_4a8_ == 2) {
		if (UpdateMemberInfoPanelLoad_ov003_0216759c(pattyMenu->pMemberInfoPanel_318_) != 0) {
			ShowPattyMenuMemberInfo_ov003_02161438(pattyMenu);
			pattyMenu->step_4a8_++;
		}
	} else if (pattyMenu->step_4a8_ == 3) {
		SetSubBrightness(gameResources, 0, 8);
		pattyMenu->step_4a8_++;
	} else if (pattyMenu->step_4a8_ == 4) {
		if (IsSubBrightnessTransitionActive(gameResources) == 0) {
			pattyMenu->step_4a8_ = 0;
			isFinished = 1;
			pattyMenu->flags_464_ &= ~0x400;
		}
	}
	return isFinished;
}
