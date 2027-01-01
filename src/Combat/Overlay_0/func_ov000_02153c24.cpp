#include <globaldefs.h>
#include "Util/Random.h"

extern "C" void __clear(void* arg0, int arg1);

struct Struct_ov000_02153c24 { char unknown_0_[0xa]; unsigned char unknown_a_0_:4; unsigned char aliveEnemyCount_a_4_:4; char unknown_b_[0x18 - 0xa - 1]; };
struct Struct_ov000_02153c24_2 { char unknown_0_[0x1b1]; unsigned char unknown_1b1_0_:4; unsigned char enemyGroupCount_1b1_4_:2; unsigned char unknown_1b1_6_:2; };

// USA: ReplaceUnavailableTargetGroup_ov000_02153c24
extern "C" ARM void ReplaceUnavailableTargetGroup_ov000_02153c24(void* battle, int* targetGroup) {
    struct Struct_ov000_02153c24* enemyGroups = (struct Struct_ov000_02153c24*)((char*)battle + 0x1b4 + 0x8000);
    int groupIndex = *targetGroup;
    if (enemyGroups[groupIndex].aliveEnemyCount_a_4_ != 0) return;

    int candidateGroups[3];
    __clear(candidateGroups, 0xc);
    int candidateGroupCount = 0;
    int i;
    int* candidateGroupList = candidateGroups;
    for (i = 0; i < ((struct Struct_ov000_02153c24_2*)((char*)battle + 0x8000))->enemyGroupCount_1b1_4_; i++) {
        if (enemyGroups[i].aliveEnemyCount_a_4_ != 0) {
            candidateGroupList[candidateGroupCount] = i;
            candidateGroupCount++;
        }
    }
    int position = NextRandomMax((struct Random*)battle, candidateGroupCount);
    *targetGroup = candidateGroupList[position];
}
