#include <globaldefs.h>

#if defined(jpn)
#define POINTER_OFFSET 0x16c
#else
#define POINTER_OFFSET 0x41c
#endif
struct Struct_ov017_02195760 { char unknown_0_[POINTER_OFFSET]; unsigned char* pJoinRecord_41c_; };

// USA: IsJoinRecordClear_ov017_02195760
extern "C" ARM int IsJoinRecordClear_ov017_02195760(unsigned char* gameResources) {
	Struct_ov017_02195760* joinRecordHolder = (Struct_ov017_02195760*)(gameResources + 0x4000);
	return joinRecordHolder->pJoinRecord_41c_[0] == 0;
}
