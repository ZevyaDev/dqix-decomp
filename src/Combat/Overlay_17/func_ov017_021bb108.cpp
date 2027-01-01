#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void DestroyScriptAllocators_ov001_0215aa5c(void);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern AllocatorUnion gMainHeap_02114e20;

// USA: DestroyEventTaskAllocators_ov017_021bb108
extern "C" ARM void DestroyEventTaskAllocators_ov017_021bb108(char* eventTask) {
#if defined(jpn)
 enum {Enum_ov017_021bb108_124=0x78, Enum_ov017_021bb108_292=0x120, Enum_ov017_021bb108_312=0x134};
#else
 enum {Enum_ov017_021bb108_124=0x7c, Enum_ov017_021bb108_292=0x124, Enum_ov017_021bb108_312=0x138};
#endif
	void* eventAllocatorHeader = ((SafeAllocator*)(eventTask + Enum_ov017_021bb108_124))->GetSignedAllocator();
	if (eventAllocatorHeader != NULL) {
		DestroyScriptAllocators_ov001_0215aa5c();
		void* questDisplayBlock = ((SafeAllocator*)(eventTask + Enum_ov017_021bb108_292))->GetSignedAllocator();
		if (questDisplayBlock != NULL) {
			((SafeAllocator*)(eventTask + Enum_ov017_021bb108_292))->Destroy();
			((SafeAllocator*)(eventTask + Enum_ov017_021bb108_124))->Free(questDisplayBlock);
		}
		void* eventBlock = ((SafeAllocator*)(eventTask + Enum_ov017_021bb108_124))->GetSignedAllocator();
		((SafeAllocator*)(eventTask + Enum_ov017_021bb108_124))->Destroy();
		func_02012da4(&gMainHeap_02114e20, eventBlock);
	}
	if (*(SafeAllocator**)(eventTask + Enum_ov017_021bb108_312) == NULL) return;
	void* mainHeapQuestDisplayBlock = (*(SafeAllocator**)(eventTask + Enum_ov017_021bb108_312))->GetSignedAllocator();
	if (mainHeapQuestDisplayBlock == NULL) return;
	(*(SafeAllocator**)(eventTask + Enum_ov017_021bb108_312))->Destroy();
	func_02012da4(&gMainHeap_02114e20, mainHeapQuestDisplayBlock);
	*(SafeAllocator**)(eventTask + Enum_ov017_021bb108_312) = NULL;
}
