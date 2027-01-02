#include <globaldefs.h>

struct StringList_020727d8;
extern "C" void ResetStringList_020727d8(StringList_020727d8* stringList);

// USA: ResetMenuObjectStringList_ov023_021fa588
extern "C" ARM void ResetMenuObjectStringList_ov023_021fa588(void* object) {
	ResetStringList_020727d8((StringList_020727d8*)((char*)object + 0x20));
}
