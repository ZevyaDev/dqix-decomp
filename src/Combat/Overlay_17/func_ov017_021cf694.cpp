#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" int func_ov017_021b8468(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" void SetBattleSceneFlags_ov000_02160fa8(void* battleScene, int flags);

struct Struct_ov017_021cf694 {
	unsigned char unknown_0_[4];
	int randomStateHi_4_;
	int randomStateLo_8_;
	unsigned short fieldMonsterId_c_;
};

// USA: HandleBattleRandomStatePacket_ov017_021cf694
extern "C" ARM void HandleBattleRandomStatePacket_ov017_021cf694(int senderIndex, Struct_ov017_021cf694* packet, int gameState, unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021cf694_1816=0x508, Enum_ov017_021cf694_24576=0x7000, Enum_ov017_021cf694_3644=0x2c, Enum_ov017_021cf694_3648=0x30};
#else
 enum {Enum_ov017_021cf694_1816=0x718, Enum_ov017_021cf694_24576=0x6000, Enum_ov017_021cf694_3644=0xe3c, Enum_ov017_021cf694_3648=0xe40};
#endif
	void* battleManager = *(void**)(gameResources + 0x3000 + Enum_ov017_021cf694_1816);
	void* battleSetup = func_ov017_021b8478(battleManager);
	if (battleSetup == NULL) {
		return;
	}
	int battleScene = func_ov017_021b8468(battleManager);
	if (battleScene == 0) {
		return;
	}
	if (GetBattle_ov017_021b8470(battleManager) == NULL) {
		return;
	}
	if (packet->fieldMonsterId_c_ != *(unsigned short*)((char*)battleSetup + 8)) {
		return;
	}
	int randomStateHi = packet->randomStateHi_4_;
	int randomStateLo = packet->randomStateLo_8_;
	unsigned char* battleSceneView = (unsigned char*)battleScene + Enum_ov017_021cf694_24576;
	*(int*)(battleSceneView + Enum_ov017_021cf694_3644) = randomStateHi;
	*(int*)(battleSceneView + Enum_ov017_021cf694_3648) = randomStateLo;
	SetBattleSceneFlags_ov000_02160fa8((void*)battleScene, 0x20000);
}
