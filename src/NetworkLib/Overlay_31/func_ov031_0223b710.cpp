#include <globaldefs.h>

struct Struct_ov031_0223b710_2 { int unknown_0_, unknown_4_, unknown_8_, unknown_c_; };
extern "C" void FreeAndClearPointer_ov031_0223cf70(Struct_ov031_0223b710_2* pointer);
extern "C" void PushPointerToStack_ov031_0223bf48(void* stack, int pointer);

struct Struct_ov031_0223b710 { unsigned char unknown_0_[0x84]; void* unknown_84_; };
extern Struct_ov031_0223b710* gUtilityArchive_ov031_02290d24;

// USA: FreeLoadedFile_ov031_0223b710
extern "C" ARM void FreeLoadedFile_ov031_0223b710(Struct_ov031_0223b710_2 fileData) {
	FreeAndClearPointer_ov031_0223cf70(&fileData);
	PushPointerToStack_ov031_0223bf48(gUtilityArchive_ov031_02290d24->unknown_84_, fileData.unknown_0_);
}
