#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void func_02012da4(AllocatorUnion* arg0, void* arg1);
extern int gMainHeap_02114e20;
extern int gReleasedAllocatorIndices_ov017_021d6674[];

// USA: DestroyReleasedAllocators_ov017_021a0964
extern "C" ARM void DestroyReleasedAllocators_ov017_021a0964(char* gameResources) {
	for (int i = 0; gReleasedAllocatorIndices_ov017_021d6674[i] > -1; i++) {
		int allocatorOffset = gReleasedAllocatorIndices_ov017_021d6674[i] * 0x14;
		void* block = ((SafeAllocator*)(gameResources + 0x38 + allocatorOffset))->GetSignedAllocator();
		if (block) {
			((SafeAllocator*)(gameResources + 0x38 + allocatorOffset))->Destroy();
			func_02012da4((AllocatorUnion*)&gMainHeap_02114e20, block);
		}
	}
}
