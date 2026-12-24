#if defined(jpn)
#define func_ov012_0218432c func_ov012_021853a0
#define func_ov012_0218adac func_ov012_0218bba0
enum {
    Enum_ov012_02186e38_4976 = 0x1340,
    Enum_ov012_02186e38_5024 = 0x1368,
    Enum_ov012_02186e38_172 = 0x90,
    Enum_ov012_02186e38_5084 = 0x1434,
    Enum_ov012_02186e38_4924 = 0x1314,
    Enum_ov012_02186e38_22172 = 0x543c,
    Enum_ov012_02186e38_5184 = 0x1498,
    Enum_ov012_02186e38_10310 = 0x2774,
    Enum_ov012_02186e38_310 = 100
};
#else
enum {
    Enum_ov012_02186e38_4976 = 0x1370,
    Enum_ov012_02186e38_5024 = 0x13a0,
    Enum_ov012_02186e38_172 = 0xac,
    Enum_ov012_02186e38_5084 = 0x13dc,
    Enum_ov012_02186e38_4924 = 0x133c,
    Enum_ov012_02186e38_22172 = 0x569c,
    Enum_ov012_02186e38_5184 = 0x1440,
    Enum_ov012_02186e38_10310 = 0x2846,
    Enum_ov012_02186e38_310 = 310
};
#endif

#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

struct Struct_ov012_02186e38 {
    unsigned int unknown_0_;
    unsigned int unknown_4_0_ : 9;
    int unknown_5_1_ : 10;
    int unknown_6_3_ : 11;
    unsigned int unknown_7_6_ : 1;
    unsigned int unknown_7_7_ : 1;
};

static inline Struct_ov012_02186e38* inline_ov012_02186e38(GameState* arg0) {
    return (Struct_ov012_02186e38*)((char*)arg0 + Enum_ov012_02186e38_22172);
}

struct TextWindowManager_0205de24_2;
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2* windowManager, unsigned char isSubScreen, unsigned char bgIndex);

struct Struct_0205c570;
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570* windowManager);

extern "C" void func_ov012_02189a78(char* arg0);

struct StringList_02072a68_2;
extern "C" void* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, int stringId);

struct SoundEffectManager_02108760;
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;
extern "C" int PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

struct ProfileMenu_ov012_02186a7c;
extern "C" int IsProfileMenuCancelPressed_ov023_021e6e20(struct ProfileMenu_ov012_02186a7c* menu);

extern "C" void ConfigureProfileMenuCursors_ov023_021e6e60(void* menu);
extern "C" int IsProfileMenuConfirmPressed_ov023_021e6de4(char* menu);
extern "C" int func_ov012_0218432c(int arg0);
extern "C" int func_ov023_021e6448(void* arg0);
#if defined(jpn)
extern "C" void func_ov012_0218adac(void*, int, int);
#else
extern "C" void func_ov012_0218adac(void* arg0, int arg1, int arg2, int arg3);
#endif
extern "C" void CloseProfileChoiceWindows_ov012_0218930c(void* profileMenu, int isSingleClose);

// USA: func_ov012_02186e38
extern "C" ARM void func_ov012_02186e38(char* arg0) {
	unsigned char var0 = *(unsigned char*)(arg0 + Enum_ov012_02186e38_4976);
	if (var0 == 0) {
		*(unsigned char*)(arg0 + Enum_ov012_02186e38_5024) = 0;
		int var1 = func_ov012_0218432c(0);
		*(int*)(arg0 + Enum_ov012_02186e38_5084) = var1;
		if (var1 < 0) *(int*)(arg0 + Enum_ov012_02186e38_5084) = 0;

		SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)(arg0 + Enum_ov012_02186e38_172), 0, 3);
		ConfigureProfileMenuCursors_ov023_021e6e60(arg0);
		func_ov012_02189a78(arg0);
		(*(unsigned char*)(arg0 + Enum_ov012_02186e38_4976))++;
		return;
	}
	if (var0 != 1) return;

	*(unsigned char*)(arg0 + Enum_ov012_02186e38_5024) = 1;
	*(int*)(arg0 + Enum_ov012_02186e38_5084) = GetCursorIndex_0205d794((struct Struct_0205c570*)(arg0 + Enum_ov012_02186e38_172));
	if (func_ov023_021e6448(arg0) != 0) {
		*(int*)(arg0 + Enum_ov012_02186e38_5084) = GetCursorIndex_0205d794((struct Struct_0205c570*)(arg0 + Enum_ov012_02186e38_172));
	}

	if (IsProfileMenuConfirmPressed_ov023_021e6de4(arg0) != 0) {
		PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
		void* var2 = GameState::GetInstance();
		int var3 = *(int*)(arg0 + Enum_ov012_02186e38_5084);
		void* var4 = FindStringInList_02072a68((struct StringList_02072a68_2*)(arg0 + Enum_ov012_02186e38_4924), (short)(var3 + Enum_ov012_02186e38_10310));
		Struct_ov012_02186e38* var5 = inline_ov012_02186e38((GameState*)var2);

		memset(arg0 + Enum_ov012_02186e38_5184, 0, 0x40);
		int var6 = strlen((char*)var4);
		memcpy(arg0 + Enum_ov012_02186e38_5184, var4, var6);

		var5->unknown_5_1_ = *(unsigned int*)(arg0 + Enum_ov012_02186e38_5084) + Enum_ov012_02186e38_310;

#if defined(jpn)
		func_ov012_0218adac(arg0, 0, -1);
#else
		func_ov012_0218adac(arg0, 0, -1, 0);
#endif
		CloseProfileChoiceWindows_ov012_0218930c(arg0, 0);
		return;
	}

	if (IsProfileMenuCancelPressed_ov023_021e6e20((struct ProfileMenu_ov012_02186a7c*)arg0) == 0) return;
	CloseProfileChoiceWindows_ov012_0218930c(arg0, 1);
}
