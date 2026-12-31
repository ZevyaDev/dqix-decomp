#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


// USA: CancelPartyMemberModelLoadTask_ov017_021b33d8
extern "C" ARM void CancelPartyMemberModelLoadTask_ov017_021b33d8(void* task) {
	int loader = (int)BackgroundLoader::GetInstance();
	int i;
	for (i = 0; i < 0xe; i++) {
		int loadTaskId = *(int*)((char*)task + i * 4 + 0x10);
		if (loadTaskId >= 0) {
			((BackgroundLoader*)(loader))->RemoveTask((int)(loadTaskId));
		}
	}
	*(short*)((char*)task + 8) = -1;
	((unsigned char*)task)[0xa] = 0;
	((unsigned char*)task)[0xb] = 0;
	int loadTaskIndex;
	for (loadTaskIndex = 0; loadTaskIndex < 0xe; loadTaskIndex++) {
		*(int*)((char*)task + loadTaskIndex * 4 + 0x10) = -1;
	}
}
