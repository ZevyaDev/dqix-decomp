#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov003_0216724c {
	void* pCharacterData_0_;
	SafeAllocator* pAllocators_4_;
};

struct Struct_ov003_0217f4e4 { unsigned int allocatorSizes_0_[3]; };
extern struct Struct_ov003_0217f4e4 gMemberPanelAllocatorSizes_ov003_0217f4e4;

// USA: AllocateMemberInfoPanelBuffers_ov003_0216724c
extern "C" ARM void AllocateMemberInfoPanelBuffers_ov003_0216724c(struct Struct_ov003_0216724c* memberInfoPanel, SafeAllocator* allocator) {
	int i;
	struct Struct_ov003_0217f4e4 allocatorSizes;
	if (allocator == NULL) return;
	memberInfoPanel->pAllocators_4_ = (SafeAllocator*)allocator->Allocate(0x3c);
	allocatorSizes = gMemberPanelAllocatorSizes_ov003_0217f4e4;
	for (i = 0; i < 3; i++) {
		unsigned int size = allocatorSizes.allocatorSizes_0_[i];
		void* buffer = allocator->Allocate(size);
		memberInfoPanel->pAllocators_4_[i].CreateTypeA(buffer, size);
	}
	if (memberInfoPanel->pCharacterData_0_ == NULL) {
		memberInfoPanel->pCharacterData_0_ = allocator->Allocate(0x4000);
	}
}
