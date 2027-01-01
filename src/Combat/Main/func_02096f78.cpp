#include <globaldefs.h>

// USA: GetMonsterInfoId_02096f78
extern "C" ARM short GetMonsterInfoId_02096f78(unsigned char* monsterInfo) {
    return *(short*)(monsterInfo + 0x4);
}
