#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void* GetZone3D_02012fe4(void);
struct ActiveZone_020fdd44;
extern "C" struct ActiveZone_020fdd44* GetActiveZones_02027ca4(void);
struct ActiveZone_02028bac { unsigned char unknown_0_[0x318]; };
extern "C" struct ActiveZone_02028bac* GetActiveZoneByIndex_02028bac(struct ActiveZone_02028bac* zones, int index);
struct ActiveZone_020288e0;
extern "C" void ResetActiveZone_020289c4(struct ActiveZone_020288e0* activeZone);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);

extern AllocatorUnion gMainHeap_02114e20;

// USA: RecreateActiveZoneAllocators_ov017_0219fec0
extern "C" ARM void RecreateActiveZoneAllocators_ov017_0219fec0(void*) {
	GetZone3D_02012fe4();
	struct ActiveZone_020fdd44* activeZones = GetActiveZones_02027ca4();
	struct ActiveZone_02028bac* firstActiveZone = GetActiveZoneByIndex_02028bac((struct ActiveZone_02028bac*)activeZones, 0);
	ResetActiveZone_020289c4((struct ActiveZone_020288e0*)firstActiveZone);
	void* previousHeapBlock = (void*)(*(SafeAllocator**)((unsigned char*)firstActiveZone + 0x10))->GetSignedAllocator();
	if (previousHeapBlock) {
		(*(SafeAllocator**)((unsigned char*)firstActiveZone + 0x10))->Destroy();
		func_02012da4(&gMainHeap_02114e20, previousHeapBlock);
	}
	for (int i = 0; i < 4; i++) {
		struct ActiveZone_02028bac* activeZone = GetActiveZoneByIndex_02028bac((struct ActiveZone_02028bac*)activeZones, i);
		void* heapBlock = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x28a0);
		SafeAllocator* monsterAllocator = *(SafeAllocator**)((unsigned char*)activeZone + 0x10);
		monsterAllocator->CreateTypeA(heapBlock, 0x28a0);
	}
}
