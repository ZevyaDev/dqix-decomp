#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Graphics.h"
#include "World/Object3D.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/StringList.h"

#if defined(jpn)
enum { Enum_ov003_0216d63c_1040 = 0x428 };
enum { Enum_ov003_0216d63c_2016 = 0x768 };
enum { Enum_ov003_0216d63c_3848 = 0xd8c };
enum { Enum_ov003_0216d63c_4708 = 0x10f4 };
enum { Enum_ov003_0216d63c_3852 = 0xd90 };
enum { Enum_ov003_0216d63c_4800 = 0x1150 };
enum { Enum_ov003_0216d63c_4716 = 0x10fc };
enum { Enum_ov003_0216d63c_5128 = 0x1298 };
enum { Enum_ov003_0216d63c_5119 = 0x128f };
#else
enum { Enum_ov003_0216d63c_1040 = 0x410 };
enum { Enum_ov003_0216d63c_2016 = 0x7e0 };
enum { Enum_ov003_0216d63c_3848 = 0xf08 };
enum { Enum_ov003_0216d63c_4708 = 0x1264 };
enum { Enum_ov003_0216d63c_3852 = 0xf0c };
enum { Enum_ov003_0216d63c_4800 = 0x12c0 };
enum { Enum_ov003_0216d63c_4716 = 0x126c };
enum { Enum_ov003_0216d63c_5128 = 0x1408 };
enum { Enum_ov003_0216d63c_5119 = 0x13ff };
#endif

struct StringTable_0201099c_14 {
	char unknown_0_[0x18];
};
struct SaveProgress_020a9ea4 {
	char unknown_0_[8];
};

extern "C" void ResetSaveProgress_020a9ea4(struct SaveProgress_020a9ea4* progress);
extern "C" void ResetInn_ov003_0215c650(void* inn);
extern "C" void ResetGuestList_ov003_0216ffbc(void* guestList);
extern "C" void ResetTagMode_ov003_02170b74(void* tagMode);

struct Struct_ov003_0216d63c {
	unsigned int savedMainScreenLayers_0_;
	unsigned short state_4_;
	unsigned short step_6_;
	unsigned short fontLoadStep_8_;
	unsigned short entryMode_a_;
	int loadTaskId_c_;
	int cursorChange_10_;
	char inn_14_[Enum_ov003_0216d63c_1040 - 0x14];
	char guestList_410_[Enum_ov003_0216d63c_2016 - Enum_ov003_0216d63c_1040];
	char tagMode_7e0_[Enum_ov003_0216d63c_3848 - Enum_ov003_0216d63c_2016];
	void* pGuestList_f08_;
	char unknown_f0c_[Enum_ov003_0216d63c_4708 - Enum_ov003_0216d63c_3852];
	int pMetatiles_1264_;
	int pSpriteList_1268_;
	char spriteSet_126c_[Enum_ov003_0216d63c_4800 - Enum_ov003_0216d63c_4716];
	int pWindowManager_12c0_;
	int pBGLayers_12c4_;
	int pTextWindows_12c8_;
	int pCharacterData_12cc_;
	int pAllocator_12d0_;
	SafeAllocator allocators_12d4_[4];
	struct StringTable_0201099c_14 stringList_1324_;
	Object3D legacyBossGiftModel_133c_;
	unsigned char isLegacyBossGiftShown_13e8_;
	unsigned char hasReceivedLegacyBossMap_13e9_;
	unsigned char isFontLoadEnabled_13ea_;
	unsigned char isTagModeRunning_13eb_;
	unsigned char flags_13ec_;
	unsigned char suiteGuestCount_13ed_;
	unsigned char canvassedCount_13ee_;
	unsigned char unknown_13ef_;
	int tagModeRetryDelay_13f0_;
	int unknown_13f4_;
	char unknown_13f8_[4];
	signed char loadTaskIds_13fc_[3];
	char unknown_13ff_[Enum_ov003_0216d63c_5128 - Enum_ov003_0216d63c_5119];
	int waitTicks_1408_;
	struct SaveProgress_020a9ea4 saveProgress_140c_;
};

// USA: ResetInnReception_ov003_0216d63c
extern "C" ARM void ResetInnReception_ov003_0216d63c(struct Struct_ov003_0216d63c* reception) {
	reception->savedMainScreenLayers_0_ = (DISPCNT & 0x1f00) >> 8;
	reception->state_4_ = 0;
	reception->step_6_ = 0;
	reception->fontLoadStep_8_ = 0;
	reception->flags_13ec_ = 0;
	reception->entryMode_a_ = 0;
	reception->loadTaskId_c_ = 0;
	reception->cursorChange_10_ = 0;
	ResetInn_ov003_0215c650(reception->inn_14_);
	ResetGuestList_ov003_0216ffbc(reception->guestList_410_);
	ResetTagMode_ov003_02170b74(reception->tagMode_7e0_);
	reception->pGuestList_f08_ = reception->guestList_410_;
	reception->pMetatiles_1264_ = 0;
	reception->pSpriteList_1268_ = 0;
	((OBJSpriteSet*)(reception->spriteSet_126c_))->Reset();
	reception->pWindowManager_12c0_ = 0;
	reception->pBGLayers_12c4_ = 0;
	reception->pTextWindows_12c8_ = 0;
	reception->pCharacterData_12cc_ = 0;
	reception->pAllocator_12d0_ = 0;
	reception->allocators_12d4_[0].ResetAllocatorPointer();
	reception->allocators_12d4_[1].ResetAllocatorPointer();
	reception->allocators_12d4_[2].ResetAllocatorPointer();
	reception->allocators_12d4_[3].ResetAllocatorPointer();
	((StringList*)(&reception->stringList_1324_))->Reset();
	reception->legacyBossGiftModel_133c_.Initialize();
	reception->isLegacyBossGiftShown_13e8_ = 0;
	reception->hasReceivedLegacyBossMap_13e9_ = 0;
	reception->isFontLoadEnabled_13ea_ = 0;
	reception->isTagModeRunning_13eb_ = 1;
	reception->unknown_13ef_ = 0;
	reception->tagModeRetryDelay_13f0_ = 0;
	reception->canvassedCount_13ee_ = 0;
	reception->unknown_13f4_ = -1;
	memset(reception->loadTaskIds_13fc_, -1, 3);
	reception->waitTicks_1408_ = 0;
	reception->suiteGuestCount_13ed_ = 0;
	ResetSaveProgress_020a9ea4(&reception->saveProgress_140c_);
}
