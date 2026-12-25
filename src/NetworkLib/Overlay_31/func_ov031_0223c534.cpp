#include <globaldefs.h>

extern "C" void func_ov031_0223dcf4(void*);
extern "C" void PushPointerToStack_ov031_0223bf48(void*, void*);
extern void* gScreenTextSystem_ov031_02290d38;

struct Struct_ov031_02226d48 {
	char unknown_0_[0x28];
	void* pCharacterAllocation_28_;
};

// USA: FreeSpriteTextLayer_ov031_0223c534
extern "C" ARM void FreeSpriteTextLayer_ov031_0223c534(Struct_ov031_02226d48* textLayer) {
	func_ov031_0223dcf4(textLayer->pCharacterAllocation_28_);
	void* freeStack = *(void**)((char*)gScreenTextSystem_ov031_02290d38 + 0x670);
	PushPointerToStack_ov031_0223bf48(freeStack, textLayer);
}
