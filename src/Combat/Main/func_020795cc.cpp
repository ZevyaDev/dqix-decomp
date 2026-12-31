#include <globaldefs.h>

// USA: GetFieldMonsterSummonerIndex_020795cc
extern "C" ARM int GetFieldMonsterSummonerIndex_020795cc(unsigned char* monster) {
    int monsterFlags = monster[0x17d];
    if (monsterFlags & 8) {
        return (unsigned char)(monsterFlags >> 4) & 3;
    }
    return -1;
}
