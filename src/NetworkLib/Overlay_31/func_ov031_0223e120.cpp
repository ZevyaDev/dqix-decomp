#include <globaldefs.h>

struct Struct_ov031_0223d884 { int unknown_0_, unknown_4_, unknown_8_, unknown_c_; };
struct Struct_ov031_0223bf2c { int unknown_0_, unknown_4_, unknown_8_, unknown_c_; };
extern "C" void FreeLinkedList_ov031_0223d884(Struct_ov031_0223d884);
extern "C" void FreePointerStack_ov031_0223bf2c(Struct_ov031_0223bf2c);
typedef void (*Type_ov031_0223e120)(int);

struct Struct_ov031_0223e120 {
	int pFreeTasks_0_;
	int unknown_4_;
	int pListEnds_8_;
	unsigned char unknown_c_[0x34];
};

extern "C" void FreeAndClearPointer_ov031_0223cf70(void** pointer);
extern "C" Struct_ov031_0223e120* gTaskLists_ov031_02290d9c;
namespace DuplicatePool {
    extern "C" Struct_ov031_0223e120* gTaskLists_ov031_02290d9c;
}

// USA: func_ov031_0223e120
extern "C" ARM void func_ov031_0223e120(void) {
	for (int var0 = 0; var0 < 2; var0++) {
		((Type_ov031_0223e120)FreeLinkedList_ov031_0223d884)(gTaskLists_ov031_02290d9c[var0].pListEnds_8_);
		((Type_ov031_0223e120)FreePointerStack_ov031_0223bf2c)(gTaskLists_ov031_02290d9c[var0].pFreeTasks_0_);
	}
	FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gTaskLists_ov031_02290d9c);
}
