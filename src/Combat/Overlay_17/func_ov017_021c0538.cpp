#include <globaldefs.h>

extern "C" void RedrawDefeatedMonsterList_ov014_02186d7c(void*);

// USA: DrawDefeatedMonsterListTask2D_ov017_021c0538
extern "C" ARM void DrawDefeatedMonsterListTask2D_ov017_021c0538(void* task) {
    void* defeatedMonsterList = *(void**)((char*)task + 0x20);
    if (defeatedMonsterList) RedrawDefeatedMonsterList_ov014_02186d7c(defeatedMonsterList);
}
