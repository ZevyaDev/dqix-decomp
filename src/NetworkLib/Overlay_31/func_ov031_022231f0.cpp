#include <globaldefs.h>

struct Struct_ov031_022231f0 {
	void* buttonSprites_0_[2];
	void* pBackgroundSprite_8_;
	unsigned int unknown_c_;
	void* pPressTask_10_;
};

extern "C" ARM void QueueTaskRemoval_ov031_0223e2c0(int listIndex, int task);
extern "C" ARM void FreeSprite_ov031_0223ba20(void* sprite);
extern "C" ARM void FreeAndClearPointer_ov031_0223cf70(Struct_ov031_022231f0** pointer);

#if defined(jpn)
extern "C" Struct_ov031_022231f0* gButtonBar_ov031_02250ba8;
namespace DuplicatePool {
    extern "C" Struct_ov031_022231f0* gButtonBar_ov031_02250ba8;
}
#else
extern Struct_ov031_022231f0* gButtonBar_ov031_02250ba8;
#endif

// USA: func_ov031_022231f0
extern "C" ARM void func_ov031_022231f0(int arg0) {
	QueueTaskRemoval_ov031_0223e2c0(0, arg0);

	if (gButtonBar_ov031_02250ba8->pPressTask_10_) {
		QueueTaskRemoval_ov031_0223e2c0(0, (int)gButtonBar_ov031_02250ba8->pPressTask_10_);
	}

	int var0 = 0;
	do {
		if (gButtonBar_ov031_02250ba8->buttonSprites_0_[var0]) {
			FreeSprite_ov031_0223ba20(gButtonBar_ov031_02250ba8->buttonSprites_0_[var0]);
		}
		var0++;
	} while (var0 < 2);

	FreeSprite_ov031_0223ba20(gButtonBar_ov031_02250ba8->pBackgroundSprite_8_);

#if defined(jpn)
	FreeAndClearPointer_ov031_0223cf70(&DuplicatePool::gButtonBar_ov031_02250ba8);
#else
	FreeAndClearPointer_ov031_0223cf70((Struct_ov031_022231f0**)0x02250BA8);
#endif
}
