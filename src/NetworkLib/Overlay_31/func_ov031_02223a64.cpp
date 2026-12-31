#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" ARM int CreateSpriteOAMEntry_ov031_0223be44(int isSubScreen, int spriteId);
extern "C" ARM void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);
extern "C" void func_ov031_02223b60(void);

struct Struct_ov031_02223a64 {
	int attributes_0_;
	unsigned short tileAttributes_4_;
};

struct Struct_ov031_02223a64_2 {
	Struct_ov031_02223a64* pOAMEntry_0_;
	int pTask_4_;
	signed char spriteIdRowIndex_8_;
};

extern Struct_ov031_02223a64_2* gSignalStrengthIcon_ov031_02250bf8;
extern unsigned char gSignalStrengthSpriteIds_ov031_022489a4[];

// USA: ShowSignalStrengthIcon_ov031_02223a64
extern "C" ARM void ShowSignalStrengthIcon_ov031_02223a64(int spriteIdRowIndex) {
	if (gSignalStrengthIcon_ov031_02250bf8 != 0) {
		return;
	}
	Struct_ov031_02223a64_2* signalStrengthIcon = (Struct_ov031_02223a64_2*)AllocateZeroedMemory_ov031_0223cf4c(0xc, 4);
	unsigned char spriteId = *(unsigned char*)&gSignalStrengthSpriteIds_ov031_022489a4[spriteIdRowIndex * 4];
	gSignalStrengthIcon_ov031_02250bf8 = signalStrengthIcon;
	signalStrengthIcon->spriteIdRowIndex_8_ = (signed char)spriteIdRowIndex;
	int createdOAMEntry = CreateSpriteOAMEntry_ov031_0223be44(0, spriteId);

	signalStrengthIcon = gSignalStrengthIcon_ov031_02250bf8;
	signalStrengthIcon->pOAMEntry_0_ = (Struct_ov031_02223a64*)createdOAMEntry;

	signalStrengthIcon = gSignalStrengthIcon_ov031_02250bf8;
	Struct_ov031_02223a64* oamEntry = signalStrengthIcon->pOAMEntry_0_;
	oamEntry->attributes_0_ = (oamEntry->attributes_0_ & 0xfe00ff00) | 0x26 | 0xe50000;

	signalStrengthIcon = gSignalStrengthIcon_ov031_02250bf8;
	oamEntry = signalStrengthIcon->pOAMEntry_0_;
	oamEntry->tileAttributes_4_ = (oamEntry->tileAttributes_4_ & ~0xc00) | 0x800;

	void* updateTask = AddTask_ov031_0223e218(0, (void*)func_ov031_02223b60, 0, 0x78);
	signalStrengthIcon = gSignalStrengthIcon_ov031_02250bf8;
	signalStrengthIcon->pTask_4_ = (int)updateTask;
}
