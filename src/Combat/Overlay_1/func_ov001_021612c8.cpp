#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "Resource/GameResources.h"

extern "C" int GetScriptValueAsString_ov017_021d612c(void* value);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern SafeAllocator* data_ov001_021658b8[8];
extern char gDataPathFormat_ov001_02165745;

struct Struct_ov001_021612c8 {
	char unknown_0_[0x28];
	struct Struct_ov001_021612c8* pNext_28_;
};
struct Struct_ov001_021612c8_2 {
	
#if defined(jpn)
    char unknown_0_[0xd0];
#else
    char unknown1_0_[0xd4];
#endif

	struct Struct_ov001_021612c8* pAnimationFiles_d4_;
};

// USA: RunAddActorAnimationFileScriptCommand_ov001_021612c8
extern "C" ARM int RunAddActorAnimationFileScriptCommand_ov001_021612c8(void* args) {
#if defined(jpn)
    enum { Enum_ov001_021612c8_1844 = 0x524 };
#else
    enum { Enum_ov001_021612c8_1844 = 0x734 };
#endif
	struct Struct_ov001_021612c8* animationFile;
	struct Struct_ov001_021612c8_2* eventTask;
	char* gameResources = (char*)GetGameResources();
	eventTask = *(struct Struct_ov001_021612c8_2**)(gameResources + 0x3000 + Enum_ov001_021612c8_1844);
	SafeAllocator* allocator = data_ov001_021658b8[0];
	animationFile = (struct Struct_ov001_021612c8*)allocator->Allocate(0x30);
	*(unsigned char*)animationFile = 0;
	memset((char*)animationFile + 0x1, 0, 0x22);
	*(int*)((char*)animationFile + 0x24) = -1;
	*(int*)((char*)animationFile + 0x28) = 0;
	*(unsigned char*)((char*)animationFile + 0x2c) = 0;
	int filename = GetScriptValueAsString_ov017_021d612c(args);
	sprintf((char*)animationFile + 0x1, &gDataPathFormat_ov001_02165745, filename);
	*(unsigned char*)animationFile = (unsigned char)GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
	if (eventTask->pAnimationFiles_d4_ == 0) {
		eventTask->pAnimationFiles_d4_ = animationFile;
	} else {
		struct Struct_ov001_021612c8* lastAnimationFile = eventTask->pAnimationFiles_d4_;
		while (lastAnimationFile->pNext_28_ != 0) {
			lastAnimationFile = lastAnimationFile->pNext_28_;
		}
		lastAnimationFile->pNext_28_ = animationFile;
	}
	return 1;
}
