#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_020a1e54 func_020a3bcc
#endif

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void CloseMenu_ov011_02184770(void);
extern "C" void PopSubOverlay_020a1f4c(int isPreviousReloaded);
extern "C" void func_020a1e54(int isPreviousReloaded);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021d83f0_2 {
	unsigned int unknown_0_;
	int pCurrentMenu_4_;
};
extern struct Struct_ov017_021d83f0_2 data_ov017_021d83f0;

struct Struct_ov017_021a3ef0_12 {
	char unknown_0_[0xc];
	int loadTaskId_c_;
	char unknown_10_[0x10 - 0x10];
	SafeAllocator allocator_10_;
};

// USA: EndMenuTask_ov017_021b2200
extern "C" ARM void EndMenuTask_ov017_021b2200(struct Struct_ov017_021a3ef0_12* menuTask) {
	if (menuTask->loadTaskId_c_ > -1) {
		int loader = (int)BackgroundLoader::GetInstance();
		int loadTaskId = menuTask->loadTaskId_c_;
		((BackgroundLoader*)(loader))->RemoveTask((int)(loadTaskId));
		menuTask->loadTaskId_c_ = -1;
	}

	if (data_ov017_021d83f0.pCurrentMenu_4_ != 0) {
		CloseMenu_ov011_02184770();
		data_ov017_021d83f0.pCurrentMenu_4_ = 0;
		PopSubOverlay_020a1f4c(1);
		func_020a1e54(1);
	}

	void* bufferStart = menuTask->allocator_10_.GetSignedAllocator();
	if (bufferStart != NULL) {
		menuTask->allocator_10_.Destroy();
		func_02012da4(&gMainHeap_02114e20, bufferStart);
	}
}
