#include <globaldefs.h>

struct Struct_ov031_0223d884 { int unknown_0_, unknown_4_, unknown_8_, unknown_c_; };
extern "C" void FreeAndClearPointer_ov031_0223cf70(Struct_ov031_0223d884* pointer);

// USA: FreeLinkedList_ov031_0223d884
extern "C" ARM void FreeLinkedList_ov031_0223d884(Struct_ov031_0223d884 list) {
	FreeAndClearPointer_ov031_0223cf70(&list);
}
