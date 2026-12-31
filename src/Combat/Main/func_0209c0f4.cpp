#include <globaldefs.h>

extern char gMusicIndicesKeptForBattleMusic_020e8ebc;

// USA: IsMusicUnloadedForBattle_0209c0f4
extern "C" ARM int IsMusicUnloadedForBattle_0209c0f4(int musicIndex, int battleMusicIndex) {
    char* keptMusicIndices;
    if (battleMusicIndex != 0x17) return 1;
    if (musicIndex < 0) return 1;
    keptMusicIndices = &gMusicIndicesKeptForBattleMusic_020e8ebc;
    while (*keptMusicIndices > -1) {
        if (*keptMusicIndices == musicIndex) return 0;
        keptMusicIndices++;
    }
    return 1;
}
