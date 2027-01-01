#include <globaldefs.h>
#include "Graphics/LightingManager.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Filesystem/BackgroundLoader.h"

extern int data_ov014_02189800;

struct Struct_ov014_021844c4;
struct Struct_ov014_021845ec;
extern "C" ARM int ResetMonsterHauntsLoad_ov014_02188d10(struct Struct_ov014_021845ec* monsterHaunts);
extern "C" ARM void ClearMonsterInfoTable_02096fc4(void* monsterInfoTable);
extern "C" ARM int ClearMonsterHaunts_ov014_02188bd0(struct Struct_ov014_021844c4* monsterHaunts);
extern "C" ARM void SetCamera_020100c4(GameState* gameState, int camera);

struct Struct_ov014_021845ec_2 {
	char unknown_0_[0xc];
	char monsterInfoTable_c_[0x10];
	char monsterHaunts_1c_[0x1e];
	char unknown_3a_[2];
	SafeAllocator* pAllocators_3c_;
	char unknown_40_[0x2c];
	int loadTaskId_6c_;
	int emblemLoadTaskId_70_;
	char unknown_74_[0x12];
	short loadTaskIds_86_[5];
};

// USA: DestroyMonsterPage_ov014_021845ec
extern "C" ARM void DestroyMonsterPage_ov014_021845ec(struct Struct_ov014_021845ec_2* monsterPage) {
	if (monsterPage->loadTaskId_6c_ >= 0) {
		BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
		backgroundLoader->RemoveTask(monsterPage->loadTaskId_6c_);
		monsterPage->loadTaskId_6c_ = -1;
	}
	if (monsterPage->emblemLoadTaskId_70_ >= 0) {
		BackgroundLoader* loader = BackgroundLoader::GetInstance();
		loader->RemoveTask(monsterPage->emblemLoadTaskId_70_);
		monsterPage->emblemLoadTaskId_70_ = -1;
	}
	for (int i = 0; i < 5; i++) {
		if (monsterPage->loadTaskIds_86_[i] >= 0) {
			BackgroundLoader::GetInstance()->RemoveTask(monsterPage->loadTaskIds_86_[i]);
			monsterPage->loadTaskIds_86_[i] = -1;
		}
	}
	ResetMonsterHauntsLoad_ov014_02188d10((struct Struct_ov014_021845ec*)monsterPage->monsterHaunts_1c_);
	ClearMonsterInfoTable_02096fc4(monsterPage->monsterInfoTable_c_);
	ClearMonsterHaunts_ov014_02188bd0((struct Struct_ov014_021844c4*)monsterPage->monsterHaunts_1c_);
	GameState* gameState = GameState::GetInstance();
	SetCamera_020100c4(gameState, *(int*)((char*)&data_ov014_02189800 + 0xc));
	*(int*)((char*)&data_ov014_02189800 + 0xc) = 0;
	void* lightingManager = LightingManager::GetInstance();
	*((unsigned char*)lightingManager + 0x85) = 1;
	if (monsterPage->pAllocators_3c_ == 0) {
		return;
	}
	for (int i = 0; i < 6; i++) {
		if (monsterPage->pAllocators_3c_[i].GetSignedAllocator()) {
			monsterPage->pAllocators_3c_[i].Destroy();
		}
	}
}
