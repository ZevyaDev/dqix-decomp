#include <globaldefs.h>

struct OAMAllocation_ov031_02222ce4;
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4* sprite, int entryIndex, int priority);
extern "C" void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);

struct Struct_ov031_0224926a { unsigned short unknown_0_; unsigned short y_2_; };
extern Struct_ov031_0224926a gStepIndicatorPositions_ov031_0224926a[];
extern unsigned char gStepIndicatorSpriteIds_ov031_0224924c[][5];
extern unsigned char gStepIndicatorPaletteIndices_ov031_0224925b[][5];

struct Struct_ov031_0223690c { void* unknown_0_[5]; void* pTask_14_; int unknown_18_; };
struct Struct_ov031_02290d04 { char unknown_0_[4]; Struct_ov031_0223690c* pStepIndicator_4_; };
extern Struct_ov031_02290d04 gSubBG1ScreenData_ov031_02290d04;

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" void* CreateSprite_ov031_0223be70(int, int, int);
extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);
extern "C" void SetSpriteModeAndPalette_ov031_0223bb58(void* sprite, int entryIndex, int objMode, int paletteIndex);
extern "C" void* LoadSubBG1Screen_ov031_022373b4(int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void func_ov031_02236a08(void* arg0);

// USA: func_ov031_0223690c
extern "C" ARM void func_ov031_0223690c(int arg0) {
	gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_ = (Struct_ov031_0223690c*)AllocateZeroedMemory_ov031_0223cf4c(0x1c, 4);
	unsigned char* var0 = gStepIndicatorSpriteIds_ov031_0224924c[arg0];
	unsigned char* var1 = gStepIndicatorPaletteIndices_ov031_0224925b[arg0];
	int var2 = 0;
	do {
		gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[var2] = CreateSprite_ov031_0223be70(1, *var0++, 1);
		SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[var2], -1, 0);
		Struct_ov031_0224926a* var3 = &gStepIndicatorPositions_ov031_0224926a[var2];
		SetSpritePosition_ov031_0223bbd8(gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[var2], -1, -42, var3->y_2_);
		SetSpriteModeAndPalette_ov031_0223bb58(gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[var2], -1, 0, *var1++);
		var2++;
	} while (var2 < 5);
	gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->pTask_14_ = AddTask_ov031_0223e218(0, (void*)func_ov031_02236a08, 0, 0x78);
	LoadSubBG1Screen_ov031_022373b4(arg0);
	PlayWifiSetupSoundEffect_ov031_02236878(0xd);
}
