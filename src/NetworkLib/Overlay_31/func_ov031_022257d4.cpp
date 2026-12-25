#include <globaldefs.h>

extern "C" void QueueTaskRemoval_ov031_0223e2c0(int listIndex, void* task);
extern "C" void FreeSprite_ov031_0223ba20(int sprite);

struct Struct_ov031_02226d48;
extern "C" void FreeSpriteTextLayer_ov031_0223c534(Struct_ov031_02226d48* textLayer);

struct OAMEntry_ov031_0223da58;
extern "C" int FreeOAMEntry_ov031_0223da58(OAMEntry_ov031_0223da58* oamEntry);

extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void** pointer);

struct Struct_ov031_022257d4 {
	Struct_ov031_02226d48* rowTextLayers_0_[3][4];
	OAMEntry_ov031_0223da58* keySprites_30_[0x2f];
	OAMEntry_ov031_0223da58* specialKeySprites_ec_[4];
	int buttonSprites_fc_[2];
	int rowTextSprites_104_[4];
};

extern "C" Struct_ov031_022257d4* gKeyboard_ov031_02250bfc;
namespace DuplicatePool {
	extern "C" Struct_ov031_022257d4* gKeyboard_ov031_02250bfc;
}

// USA: func_ov031_022257d4
extern "C" ARM void func_ov031_022257d4(void* arg0) {
	int var0;
	int var1;

	QueueTaskRemoval_ov031_0223e2c0(0, arg0);

	for (var0 = 0; var0 < 3; var0++) {
		for (var1 = 0; var1 < 4; var1++) {
			FreeSpriteTextLayer_ov031_0223c534(gKeyboard_ov031_02250bfc->rowTextLayers_0_[var0][var1]);
			if (var0 == 0) {
				FreeSprite_ov031_0223ba20(gKeyboard_ov031_02250bfc->rowTextSprites_104_[var1]);
			}
		}
	}

	for (var0 = 0; var0 < 2; var0++) {
		FreeSprite_ov031_0223ba20(gKeyboard_ov031_02250bfc->buttonSprites_fc_[var0]);
	}

	for (var0 = 0; var0 < 4; var0++) {
		FreeOAMEntry_ov031_0223da58(gKeyboard_ov031_02250bfc->specialKeySprites_ec_[var0]);
	}

	for (var0 = 0; var0 < 0x2f; var0++) {
		FreeOAMEntry_ov031_0223da58(gKeyboard_ov031_02250bfc->keySprites_30_[var0]);
	}

	FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gKeyboard_ov031_02250bfc);
}
