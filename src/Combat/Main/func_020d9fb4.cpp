#include <globaldefs.h>

struct Struct_02061c04_16 { unsigned int unknown_0_; unsigned int unknown_4_; unsigned short pendingFileMask_8_; };

// USA: SetQuestCancelFilePending_020d9fb4
extern "C" ARM void SetQuestCancelFilePending_020d9fb4(struct Struct_02061c04_16* task, int fileIndex) {
    task->pendingFileMask_8_ |= 1 << fileIndex;
}
