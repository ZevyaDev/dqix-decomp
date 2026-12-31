#include <globaldefs.h>

extern "C" void RemoveListNode_ov031_0223d8a0(void);
extern "C" void PushPointerToStack_ov031_0223bf48(void* stack, int pointer);

struct Struct_ov031_0223dcf4 { unsigned char unknown_0_[0x19c]; void* pFreeStack_19c_; };
extern struct Struct_ov031_0223dcf4* gOBJCharacterAllocators_ov031_02290d64;

// USA: func_ov031_0223dcf4
extern "C" ARM void func_ov031_0223dcf4(int arg0) {
	int var0 = 0;
	RemoveListNode_ov031_0223d8a0();
	if ((unsigned int)arg0 >= (unsigned int)&gOBJCharacterAllocators_ov031_02290d64[1]) {
		var0 = 1;
	}
	PushPointerToStack_ov031_0223bf48(gOBJCharacterAllocators_ov031_02290d64[var0].pFreeStack_19c_, arg0);
}
