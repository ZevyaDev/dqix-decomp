#include <globaldefs.h>

extern "C" void CopyDefeatedMonsterListToVRAM_ov014_02186dc8(void*);

// USA: CopyDefeatedMonsterListTaskToVRAM_ov017_021c0550
extern "C" ARM void CopyDefeatedMonsterListTaskToVRAM_ov017_021c0550(void* task) {
    void* defeatedMonsterList = *(void**)((char*)task + 0x20);
    if (defeatedMonsterList) CopyDefeatedMonsterListToVRAM_ov014_02186dc8(defeatedMonsterList);
}
