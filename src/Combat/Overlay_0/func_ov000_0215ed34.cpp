#include <globaldefs.h>

// USA: CollectEnemyGroupMonsterIds_ov000_0215ed34
extern "C" ARM int CollectEnemyGroupMonsterIds_ov000_0215ed34(char* battle, unsigned short* monsterIds, int maxCount) {
    int i;
    int count = 0;
    i = count;
    while (i < (int)(((unsigned int)*(unsigned char*)(battle + 0x81b1) << 26) >> 30)) {
        unsigned short monsterId = *(unsigned short*)(battle + i * 0x18 + 0x81b4);
        monsterIds[count] = monsterId;
        count++;
        if (count == maxCount) {
            return count;
        }
        i++;
    }
    return count;
}
