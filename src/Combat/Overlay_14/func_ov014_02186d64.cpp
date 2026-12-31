#include <globaldefs.h>

extern "C" void DrawMonsterPageModelAndButtonIcons_ov014_02184a64(void*);

// USA: DrawDefeatedMonsterList3D_ov014_02186d64
extern "C" ARM void DrawDefeatedMonsterList3D_ov014_02186d64(void* defeatedMonsterList) {
    if (*(unsigned char*)((char*)defeatedMonsterList + 0x17a) == 4) {
        DrawMonsterPageModelAndButtonIcons_ov014_02184a64(defeatedMonsterList);
    }
}
