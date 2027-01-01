#if defined(jpn)
enum {
    Enum_ov012_02186a7c_4976 = 0x1340,
    Enum_ov012_02186a7c_4977 = 0x1341,
    Enum_ov012_02186a7c_5024 = 0x1368,
    Enum_ov012_02186a7c_172 = 0x90,
    Enum_ov012_02186a7c_356 = 0x148,
    Enum_ov012_02186a7c_5076 = 0x142c,
    Enum_ov012_02186a7c_9 = 7
};
#else
enum {
    Enum_ov012_02186a7c_4976 = 0x1370,
    Enum_ov012_02186a7c_4977 = 0x1371,
    Enum_ov012_02186a7c_5024 = 0x13a0,
    Enum_ov012_02186a7c_172 = 0xac,
    Enum_ov012_02186a7c_356 = 0x164,
    Enum_ov012_02186a7c_5076 = 0x13d4,
    Enum_ov012_02186a7c_9 = 9
};
#endif

#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"

extern "C" void* GetResources_0200fb8c(int*);
extern "C" void* GetFontLoader_02094a00();

struct TextWindowManager_0205de24_2;
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2* windowManager, unsigned char isSubScreen, unsigned char bgIndex);

struct Struct_0205c570;
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570* windowManager);

struct SoundEffectManager_02108760;
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;
extern "C" int PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

struct TextWindowManager_0205d6a0;
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);

struct ProfileMenu_ov012_02186a7c;
extern "C" int IsProfileMenuCancelPressed_ov023_021e6e20(struct ProfileMenu_ov012_02186a7c* menu);

extern "C" void ConfigureProfileMenuCursors_ov023_021e6e60(void* menu);
extern "C" int IsProfileMenuConfirmPressed_ov023_021e6de4(char* menu);
extern "C" void OpenProfileSettingsWindow_ov012_0218943c(void* profileMenu);

// USA: UpdateProfileSettingsWindow_ov012_02186a7c
extern "C" ARM void UpdateProfileSettingsWindow_ov012_02186a7c(char* profileMenu) {
	GetResources_0200fb8c((int*)GameState::GetInstance());
	BackgroundLoader::GetInstance();
	GetFontLoader_02094a00();

	unsigned char step = *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4976);
	if (step == 0) {
		*(unsigned char*)(profileMenu + Enum_ov012_02186a7c_5024) = 0;
		*(int*)(profileMenu + Enum_ov012_02186a7c_5076) = 0;
		SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)(profileMenu + Enum_ov012_02186a7c_172), 0, 2);
		ConfigureProfileMenuCursors_ov023_021e6e60(profileMenu);
		OpenProfileSettingsWindow_ov012_0218943c(profileMenu);
		(*(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4976))++;
		return;
	}
	if (step != 1) return;

	*(unsigned char*)(profileMenu + Enum_ov012_02186a7c_5024) = 1;
	*(int*)(profileMenu + Enum_ov012_02186a7c_5076) = GetCursorIndex_0205d794((struct Struct_0205c570*)(profileMenu + Enum_ov012_02186a7c_172));

	int var1 = 0;
	if (IsProfileMenuConfirmPressed_ov023_021e6de4(profileMenu) != 0) {
		*(unsigned char*)(profileMenu + Enum_ov012_02186a7c_356) = *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4977);
		*(unsigned char*)(profileMenu + Enum_ov012_02186a7c_5024) = 0;
		PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);

		int cursorIndex = *(int*)(profileMenu + Enum_ov012_02186a7c_5076);
		switch (cursorIndex) {
		case 0: *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4977) = 2; *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4976) = var1; break;
		case 1: *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4977) = Enum_ov012_02186a7c_9; *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4976) = var1; break;
		case 2: *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4977) = 0xa; *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4976) = var1; break;
		case 3: *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4977) = 0xd; *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4976) = var1; break;
		case 4: *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4977) = 0xe; *(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4976) = var1; break;
		case 5: var1 = 1; break;
		}
	} else {
		if (IsProfileMenuCancelPressed_ov023_021e6e20((struct ProfileMenu_ov012_02186a7c*)profileMenu) != 0) var1 = 1;
	}

	if (var1 == 0) return;
	*(unsigned char*)(profileMenu + Enum_ov012_02186a7c_5024) = 0;
	*(int*)(profileMenu + Enum_ov012_02186a7c_5076) = 0;
	CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)(profileMenu + Enum_ov012_02186a7c_172), 1);
	*(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4977) = 0xf;
	*(unsigned char*)(profileMenu + Enum_ov012_02186a7c_4976) = 0;
}
