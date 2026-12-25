#include <globaldefs.h>

struct Struct_ov031_0223bf2c { int unknown_0_, unknown_4_, unknown_8_, unknown_c_; };
extern "C" void FreeAndClearPointer_ov031_0223cf70(Struct_ov031_0223bf2c* pointer);

// USA: FreePointerStack_ov031_0223bf2c
extern "C" ARM void FreePointerStack_ov031_0223bf2c(Struct_ov031_0223bf2c stack) {
	FreeAndClearPointer_ov031_0223cf70(&stack);
}
