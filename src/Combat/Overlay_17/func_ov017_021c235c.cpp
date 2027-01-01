#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


// USA: CancelNPCCompanionLoadTask_ov017_021c235c
extern "C" ARM void CancelNPCCompanionLoadTask_ov017_021c235c(char* task) {
	int loader = (int)BackgroundLoader::GetInstance();
	short loadTaskId = *(short*)(task + 8);
	if (loadTaskId > -1) ((BackgroundLoader*)(loader))->RemoveTask((int)(loadTaskId));
}
