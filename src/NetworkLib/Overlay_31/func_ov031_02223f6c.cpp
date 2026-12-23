#include <globaldefs.h>

struct Struct_ov031_02223f6c {
	unsigned char unknown_0_[0x114];
	int pCursorSprite_114_;
	int unknown_118_;
};

extern Struct_ov031_02223f6c* gKeyboard_ov031_02250bfc;

extern "C" void FreeSprite_ov031_0223ba20(int sprite);
extern "C" void SetTaskCallback_ov031_0223e2b8(void* task, int callback);
extern "C" void func_ov031_02225580(void);

// USA: func_ov031_02223f6c
extern "C" ARM void func_ov031_02223f6c(void) {
	FreeSprite_ov031_0223ba20(gKeyboard_ov031_02250bfc->pCursorSprite_114_);
	SetTaskCallback_ov031_0223e2b8((void*)gKeyboard_ov031_02250bfc->unknown_118_, (int)func_ov031_02225580);
}
