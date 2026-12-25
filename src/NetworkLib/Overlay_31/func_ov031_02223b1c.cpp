#include <globaldefs.h>

#if defined(jpn)
extern "C" void* gSignalStrengthIcon_ov031_02250bf8;
namespace DuplicatePool {
    extern "C" void* gSignalStrengthIcon_ov031_02250bf8;
}
#else
extern void* gSignalStrengthIcon_ov031_02250bf8;
#endif

extern "C" int RemoveTask_ov031_0223e2e0(int listIndex, void* task);
extern "C" int FreeOAMEntry_ov031_0223da58(void* oamEntry);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void** pointer);

// USA: RemoveSignalStrengthIcon_ov031_02223b1c
extern "C" ARM void RemoveSignalStrengthIcon_ov031_02223b1c(void) {
	if (gSignalStrengthIcon_ov031_02250bf8 == NULL) {
		return;
	}
	void* updateTask = *(void**)((char*)gSignalStrengthIcon_ov031_02250bf8 + 4);
	RemoveTask_ov031_0223e2e0(0, updateTask);
	FreeOAMEntry_ov031_0223da58(*(void**)gSignalStrengthIcon_ov031_02250bf8);
#if defined(jpn)
	FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gSignalStrengthIcon_ov031_02250bf8);
#else
	FreeAndClearPointer_ov031_0223cf70((void**)0x02250BF8);
#endif
}
