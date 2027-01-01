#include <globaldefs.h>

extern "C" void DrawDefeatedMonsterList3D_ov014_02186d64(void*);

// USA: DrawDefeatedMonsterListTask3D_ov017_021c0520
extern "C" ARM void DrawDefeatedMonsterListTask3D_ov017_021c0520(void* task) {
    void* defeatedMonsterList = *(void**)((char*)task + 0x20);
    if (defeatedMonsterList) DrawDefeatedMonsterList3D_ov014_02186d64(defeatedMonsterList);
}
