#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" void func_ov004_02167b78(void* arg0, int arg1);
#if defined(jpn)
extern "C" void func_ov004_02168074(void* arg0, int arg1);
#endif

struct Struct_ov004_02171024_2 { void* pSingularText_0_; void* pNoun_4_; void* pPluralText_8_; };
extern struct Struct_ov004_02171024_2 gItemNounBuffers_ov004_02171024;

// USA: PrepareMiniMedalMessageParams_ov004_02167d04
extern "C" ARM int PrepareMiniMedalMessageParams_ov004_02167d04(void* menu) {
#if defined(jpn)
	func_ov004_02168074(menu, 0);
#else
	void* heap = func_ov011_021845f8(menu, 0);
	if (heap != NULL) {
		SafeAllocator* allocator = (SafeAllocator*)((char*)heap + 4);
		gItemNounBuffers_ov004_02171024.pNoun_4_ = allocator->Allocate(0xc);
		gItemNounBuffers_ov004_02171024.pSingularText_0_ = allocator->Allocate(0x80);
		gItemNounBuffers_ov004_02171024.pPluralText_8_ = allocator->Allocate(0x80);
		func_ov004_02167b78(menu, 0);
	}

#endif
	return 0;
}
